//
//  GameScene.swift
//  SKTest
//
//  This file is part of Brogue.
//
//  This program is free software: you can redistribute it and/or modify
//  it under the terms of the GNU Affero General Public License as
//  published by the Free Software Foundation, either version 3 of the
//  License, or (at your option) any later version.
//
//  This program is distributed in the hope that it will be useful,
//  but WITHOUT ANY WARRANTY; without even the implied warranty of
//  MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
//  GNU Affero General Public License for more details.
//
//  You should have received a copy of the GNU Affero General Public License
//  along with this program.  If not, see <http://www.gnu.org/licenses/>.
//


import SpriteKit
import CoreText

// copied from Platform.h and adapted to Swift style constants
// for use in defining the GlyphType enum
let U_ARIES = "\u{2648}"        // foliage glyph
let U_ANKH = "\u{2640}"         // amulet
let U_MUSIC_NOTE = "\u{266A}"   // scroll glyph
let U_CIRCLE = "\u{25CB}"       // ring glyph
let U_LIGHTNING_BOLT = "\u{03DF}"   // charm glyph
let U_UP_ARROW = "\u{2191}"     // weapon glyph
let U_OMEGA = "\u{03A9}"        // omega glyph (special door)

// special characters from BrogueCE font, copied from platform.h
let U_TILES_WALL_TOP = "\u{4051}"
let U_TILES_WALL = "\u{4002}"

extension CGSize {
    public init(rows: Int, cols: Int) {
        self = CGSize(width: rows, height: cols)
    }

    var rows: Int {
        return Int(self.width)
    }

    var cols: Int {
        return Int(self.height)
    }
}

// CJK text (i18n rendering, iOS port of the Windows SDL2 CJK pass).
// RogueDriver.mm forwards a wide character's left cell as
// 0x10000 + codepoint and its continuation (right) cell as
// cjkContinuationCode, so they can never collide with the normal glyph
// codes (< 0x10000) coming out of glyphToUnicode().
fileprivate let cjkCodeBase: UInt32 = 0x10000
fileprivate let cjkContinuationCode: UInt32 = 0xFFFFFFFE

// CJK font: the Noto Sans CJK subset bundled with the app (same 1,846-char
// subset as the Windows build, so glyphs match); PingFang SC is the
// fallback if the bundled font ever fails to load.
//
// ROOT CAUSE (2026-12-01, found after v1/v2/v3 all showed identical tofu):
// resolving a font by NAME is not enough. CTFont (Core Text) can find the
// registered Noto font and confirm it has the glyph, yet UIFont(name:)
// can still fail to resolve the same name at draw time, silently falling
// back to San Francisco -- which has no CJK glyphs. The glyph then measures
// as a near-zero rect, the scale factor explodes, and the character is drawn
// huge, filling the whole cell as a solid block. So v4 resolves the font
// ONCE, as a UIFont object via Core Text, and draws with that object --
// never looking the name up again. The name is kept only for diagnostics.
fileprivate let cjkFont: UIFont = {
    func font(_ name: String) -> UIFont? {
        // Resolve through Core Text (which sees the registered font) and
        // verify it really maps a CJK code point to a glyph.
        let ctFont = CTFontCreateWithName(name as CFString, 12, nil)
        var ch: UniChar = 0x65B0 // U+65B0 NEW
        var glyph: CGGlyph = 0
        guard CTFontGetGlyphsForCharacters(ctFont, &ch, &glyph, 1) else { return nil }
        return ctFont as UIFont
    }
    // 1. Bundled Noto subset (explicitly register first; UIAppFonts alone
    //    proved unreliable for this subset OTF).
    if let url = Bundle.main.url(forResource: "NotoSansCJKsc-subset", withExtension: "otf") {
        CTFontManagerRegisterFontsForURL(url as CFURL, .process, nil)
    }
    if let f = font("NotoSansCJKjp-Regular") { return f }
    // 2. PingFang SC (system Chinese font), then any system font as a last
    //    resort (CJK will be tofu, but Latin still works).
    if let f = font("PingFangSC-Regular") { return f }
    return UIFont.systemFont(ofSize: 12)
}()
fileprivate let cjkFontName: String = cjkFont.fontName

// To see Swift classes from ObjC they MUST be prefaced with @objc and be public/open
@objc public class RogueScene: SKScene {
    fileprivate let gridSize: CGSize
    fileprivate let cellSize: CGSize
    
    fileprivate var fgTextures = [SKTexture]()
    fileprivate var bgTextures = [SKTexture]()
    var cells = [[Cell]]()
    fileprivate var textureMap: [String : SKTexture] = [:]
    
    // We don't want small letters scaled to huge proportions, so we only allow letters to stretch 
    // within a certain range (e.g. size of M +/- 20%)
    fileprivate lazy var maxScaleFactor: CGFloat = {

        let char: NSString = "M" // Good letter to do the base calculations from
        let calcBounds: CGRect = char.boundingRect(with: CGSize(width: 0, height: 0),
                                                   options: [.usesDeviceMetrics, .usesFontLeading],
                                                   attributes: convertToOptionalNSAttributedStringKeyDictionary([convertFromNSAttributedStringKey(NSAttributedString.Key.font): UIFont(name: "Brogue", size: 120) ?? UIFont.systemFont(ofSize: 120)]), context: nil)
        return min(self.cellSize.width / calcBounds.width, self.cellSize.height / calcBounds.height)
    }()
    
    public init(size: CGSize, rows: Int, cols: Int) {
        gridSize = CGSize(rows: rows, cols: cols)
        cellSize = CGSize(width: CGFloat(size.width) / CGFloat(cols), height: CGFloat(size.height) / CGFloat(rows))
        super.init(size: size)
        
        if #available(iOS 10.0, *) {}
        else {
            sceneDidLoad()
        }
    }
    
    required public init?(coder aDecoder: NSCoder) {
        fatalError("init(coder:) has not been implemented")
    }
}

extension RogueScene {
    public func setCell(x: Int, y: Int, code: UInt32, bgColor: CGColor, fgColor: CGColor) {
        // Defensive (2026-12-01 crash on attacking a kobold): the C core can
        // occasionally plot outside the grid (e.g. a combat effect); an
        // out-of-range cells[][] access is a fatal Swift trap. Ignore such
        // cells instead of crashing.
        guard x >= 0, y >= 0, x < cells.count, y < cells[x].count else { return }
        cells[x][y].fgcolor = UIColor(cgColor: fgColor)
        cells[x][y].bgcolor = UIColor(cgColor: bgColor)

        if code == cjkContinuationCode {
            // Right half of a wide (CJK) character: no foreground glyph of
            // its own -- the left cell's texture spans both cells. Keep the
            // background (painted above) and the normal single-cell size.
            //
            // ROOT CAUSE (2026-12-01, found after v4 still showed tofu):
            // an SKSpriteNode created with SKSpriteNode(color:size:) shows
            // its solid `color` whenever `texture` is nil. setCell sets
            // fgcolor first, so a continuation cell with glyph=nil was
            // painting a SOLID fgcolor rectangle over the right half of
            // every Chinese character -- the left half's texture was hidden
            // behind it, so the whole character read as a block. The
            // continuation foreground must be transparent (and hidden) so
            // the left cell's double-wide texture shows through.
            cells[x][y].foreground.size = cellSize
            cells[x][y].glyph = nil
            cells[x][y].fgcolor = .clear
            cells[x][y].foreground.isHidden = true
            return
        }

        if code >= cjkCodeBase {
            // Left half of a wide character: code is 0x10000 + codepoint.
            // The texture is two cells wide; the foreground node is widened
            // to match, while the background stays one cell (the
            // continuation cell paints the other half).
            if let scalar = UnicodeScalar(code - cjkCodeBase), code != cjkCodeBase {
                let glyph = String(scalar)
                cells[x][y].foreground.size = CGSize(width: cellSize.width * 2, height: cellSize.height)
                cells[x][y].foreground.isHidden = false
                cells[x][y].glyph = getCjkTexture(glyph: glyph)
                return
            }
            // Unknown code point (slot table gave 0): fall through to '?'.
            cells[x][y].foreground.size = cellSize
            cells[x][y].glyph = getTexture(glyph: "?")
            return
        }

        cells[x][y].foreground.size = cellSize
        cells[x][y].foreground.isHidden = false
        if let glyph = UnicodeScalar(code) {
            cells[x][y].glyph = getTexture(glyph: String(glyph))
        }
    }
    
    override public func sceneDidLoad() {
        for x in 0...gridSize.cols {
            var row = [Cell]()
            for y in 0...gridSize.rows {
                let newCell = Cell(x: CGFloat(x) * cellSize.width, y: CGFloat(gridSize.rows - y - 1) * cellSize.height, size: CGSize(width: cellSize.width, height: cellSize.height))
                row.append(newCell)
            }
            cells.append(row)
        }
    }
    
    override public func didMove(to view: SKView) {
        (cells.flatMap { $0 }).forEach {
            $0.background.anchorPoint = CGPoint(x: 0, y: 0)
            addChild($0.background)
            addChild($0.foreground)
        }
    }
}

fileprivate extension RogueScene {

    // Create/find glyph textures
    func getTexture(glyph: String) -> SKTexture {
         return textureMap[glyph] ?? addTexture(glyph: glyph)
    }

    // CJK textures are cached under a "CJK:"-prefixed key and rendered at
    // double cell width, so they can never collide with a same-character
    // single-cell texture (no CJK character is ever drawn single-cell, but
    // the prefix makes the separation explicit).
    func getCjkTexture(glyph: String) -> SKTexture {
        let key = "CJK:" + glyph
        return textureMap[key] ?? addCjkTexture(glyph: glyph, key: key)
    }

    func addCjkTexture(glyph: String, key: String) -> SKTexture {
        let tex = createTextureFromGlyph(glyph: glyph, size: CGSize(width: cellSize.width * 2, height: cellSize.height), isCjk: true)
        textureMap[key] = tex
        return tex
    }

    func createTextureFromGlyph(glyph: String, size: CGSize, isCjk: Bool = false) -> SKTexture {

        enum GlyphType {
            case letter
            case scroll
            case charm
            case ring
            case foliage
            case amulet
            case weapon
            case glyph
            case omega
            case wall
            case monster
            case cjk

            var fontName: String {
                switch self {
                case .cjk:
                    return cjkFontName
                default:
                    return "Brogue"
                }
            }

            // The actual font object to draw with. For CJK this is the
            // pre-resolved cjkFont object -- never re-looked-up by name
            // (see the root-cause note above). For everything else it is
            // the Brogue font looked up by name, as before.
            var font: UIFont {
                switch self {
                case .cjk:
                    return cjkFont
                default:
                    return UIFont(name: "Brogue", size: 130) ?? UIFont.systemFont(ofSize: 130)
                }
            }
            
            var scaleFactor: CGFloat {
                switch self {
                case .weapon :
                    return 1.2
                    
                case .scroll, .ring:
                    return 1.2
                
                case .foliage, .charm:
                    return 1.1
                    
                case .wall:
                    return 1.1
                    
                case .monster:
                    return 1.4
                    
                default:
                    return 1
                }
            }
            
            var drawingOptions: NSStringDrawingOptions {
                return [.usesFontLeading]
            }
            
            init(glyph: String, isCjk: Bool = false) {
                // CJK characters arrive here only via the double-wide path
                // (getCjkTexture); they must not fall into .glyph and be
                // drawn with the Brogue font, which has no CJK outlines.
                if isCjk {
                    self = .cjk
                    return
                }
                // We want to use pretty font/centering if we can, but
                // it makes tExT LOOk liKe THiS so we're defining characters
                // that will be rendered at the same lineheight
                switch (glyph) {
                case "a"..."z",
                     "A"..."Z",
                     "0"..."9",
                     "!"..."?",
                     " ", "[", "/", "]", "^", "{", "|", "}", "~":
                    self = .letter
                case U_MUSIC_NOTE :
                    self = .scroll
                case U_ARIES :
                    self = .foliage
                case U_OMEGA :
                    self = .omega
                case U_UP_ARROW :
                    self = .weapon
                case U_LIGHTNING_BOLT :
                    self = .charm
                case U_ANKH :
                    self = .amulet
                case U_CIRCLE :
                    self = .ring
                case U_TILES_WALL_TOP, U_TILES_WALL :
                    self = .wall
                case "\u{4017}"..."\u{402a}",
                    "\u{402e}"..."\u{403e}",
                    "\u{4052}"..."\u{405a}",
                    "\u{405c}","\u{4061}" :
                    self = .monster
                default:
                    self = .glyph
                }
            }
        }
        
        let glyphType = GlyphType(glyph: glyph, isCjk: isCjk)
        // Find ideal size for text
        let fontSize: CGFloat = 130 // Base size, we'll calculate from here
        // For CJK use the pre-resolved font object (withFontOfSize keeps
        // the same font); for the rest, look the Brogue font up by name.
        let calcFont: UIFont = {
            if glyphType == .cjk {
                return cjkFont.withSize(fontSize)
            }
            return UIFont(name: glyphType.fontName, size: fontSize) ?? UIFont.systemFont(ofSize: fontSize)
        }()
        
        var surface: UIImage {
            // Calculate font scale factor
            var scaleFactor: CGFloat {
                let calcAttributes = [convertFromNSAttributedStringKey(NSAttributedString.Key.font): calcFont]
                // If we calculate with the descender, the line height will be centered incorrectly for letters
                let calcOptions = glyphType.drawingOptions
                let calcBounds = glyph.boundingRect(with: CGSize(), options: calcOptions, attributes: convertToOptionalNSAttributedStringKeyDictionary(calcAttributes), context: nil)
                let rawScaleFactor = min(size.width / calcBounds.width, size.height / calcBounds.height)
                if glyphType == .cjk {
                    // CJK glyphs fill a double-wide cell, not a single cell:
                    // the "M"-based clamp below (±20%) is calibrated for
                    // narrow Latin letters and would shrink (iPhone) or clip
                    // (tall cells) a square Han character. Fit the glyph to
                    // the double-wide surface instead.
                    //
                    // Safety clamp (root-cause fix): if the measured bounds
                    // are degenerate (near-zero -- a missing glyph), the raw
                    // factor explodes and the character is drawn huge as a
                    // solid block. Never let the CJK font exceed twice the
                    // cell height; a degenerate measurement then falls back
                    // to a sane size instead of a block.
                    let maxScale = (size.height * 2.0) / fontSize
                    let safeScale = rawScaleFactor.isFinite ? min(rawScaleFactor, maxScale) : maxScale
                    return safeScale * (glyphType.scaleFactor)
                }
                let clampedScaleFactor = max(maxScaleFactor * 0.8, min(rawScaleFactor, maxScaleFactor * 1.2)) // Within 20% of original

                return clampedScaleFactor * (glyphType.scaleFactor) // Shrink certain non-letters
            }

            // Actual font that we're going to render. For CJK use the
            // pre-resolved font object at the computed size (never a
            // name lookup -- see the root-cause note above).
            let font: UIFont = {
                if glyphType == .cjk {
                    return cjkFont.withSize(fontSize * scaleFactor)
                }
                return UIFont(name: glyphType.fontName, size: fontSize * scaleFactor) ?? UIFont.systemFont(ofSize: fontSize * scaleFactor)
            }()
            let fontAttributes = [
                convertFromNSAttributedStringKey(NSAttributedString.Key.font): font,
                convertFromNSAttributedStringKey(NSAttributedString.Key.foregroundColor): SKColor.white // White so we can blend it
            ]
            
            let realBounds: CGRect = glyph.boundingRect(with: CGSize(), options: glyphType.drawingOptions, attributes: convertToOptionalNSAttributedStringKeyDictionary(fontAttributes), context: nil)
            let stringOrigin = CGPoint(x: (size.width - realBounds.width)/2 - realBounds.origin.x + 1, y:
                                           font.descender - realBounds.origin.y + (size.height - realBounds.height)/2)
           
            UIGraphicsBeginImageContext(size)
            glyph.draw(at: stringOrigin, withAttributes: convertToOptionalNSAttributedStringKeyDictionary(fontAttributes))
            let surface = UIGraphicsGetImageFromCurrentImageContext()
            UIGraphicsEndImageContext()

            // Defensive (2026-12-01 crash on attacking a kobold):
            // UIGraphicsGetImageFromCurrentImageContext can return nil
            // (the game thread is not the main thread, and UIKit image
            // contexts are main-thread only). Never force-unwrap it --
            // fall back to a blank texture instead of crashing.
            guard let surface = surface else {
                UIGraphicsBeginImageContextWithOptions(size, false, 0)
                let blank = UIGraphicsGetImageFromCurrentImageContext()
                UIGraphicsEndImageContext()
                return SKTexture(image: blank ?? UIImage())
            }
            return surface
        }
    
        return SKTexture(image: surface)
    }
    
    func addTexture(glyph: String) -> SKTexture {
        let tex = createTextureFromGlyph(glyph: glyph, size: cellSize)
        textureMap[glyph] = tex
        return tex
    }
}

// Helper function inserted by Swift 4.2 migrator.
fileprivate func convertToOptionalNSAttributedStringKeyDictionary(_ input: [String: Any]?) -> [NSAttributedString.Key: Any]? {
	guard let input = input else { return nil }
	return Dictionary(uniqueKeysWithValues: input.map { key, value in (NSAttributedString.Key(rawValue: key), value)})
}

// Helper function inserted by Swift 4.2 migrator.
fileprivate func convertFromNSAttributedStringKey(_ input: NSAttributedString.Key) -> String {
	return input.rawValue
}
