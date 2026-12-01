//  SKViewPort.swift
//  iBrogue_iPad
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

//import UIKit
import SpriteKit

class SKViewPort: SKView {
    var rogueScene: RogueScene!
    fileprivate var sceneCreated = false

    required init?(coder aDecoder: NSCoder) {
        // Do NOT create the scene here: at init time the view has no final
        // bounds yet, and on iPhone the scene must be sized to the safe
        // area, not the full screen (Dynamic Island / rounded corners).
        // The scene is created in layoutSubviews() instead, once the
        // view's bounds (already constrained to the safe area by the
        // storyboard) are final. The game thread is started from the view
        // controller's viewDidLayoutSubviews, i.e. after this, so setCell
        // never runs before the scene exists; the nil guard below is only
        // a safety net.
        super.init(coder: aDecoder)
        ignoresSiblingOrder = true
        backgroundColor = .black
    }

    override func layoutSubviews() {
        super.layoutSubviews()
        if !sceneCreated {
            sceneCreated = true
            // bounds.size is the safe-area size in points; go max retina
            // on initial size or scaling of text is ugly
            let scale = UIScreen.main.scale
            rogueScene = RogueScene(size: CGSize(width: bounds.size.width * scale, height: bounds.size.height * scale), rows: 34, cols: 100)
            rogueScene.scaleMode = .fill
            presentScene(rogueScene)
        }
    }

    @objc public func setCell(x: Int, y: Int, code: UInt32, bgColor: CGColor, fgColor: CGColor) {
        guard let scene = rogueScene else { return }
        scene.setCell(x: x, y: y, code: code, bgColor: bgColor, fgColor: fgColor)
    }

    // Touch input lives here, in the hit-test view, NOT in the view
    // controller's touchesBegan: SKView forwards touches to its scene and
    // the scene swallows them, so relying on the responder chain to reach
    // the view controller is fragile -- on iPhone taps never arrived and
    // the game ignored the touch screen entirely. Forwarding explicitly
    // from the hit-test view guarantees delivery. The controller's
    // handleTouches* methods are the single entry point (its
    // touchesBegan/Moved/Ended overrides are removed, so there is no
    // double delivery).
    private var gameController: BrogueViewController? {
        var responder: UIResponder? = nextResponder
        while let r = responder {
            if let vc = r as? BrogueViewController { return vc }
            responder = r.nextResponder
        }
        return nil
    }

    override func touchesBegan(_ touches: Set<UITouch>, with event: UIEvent?) {
        super.touchesBegan(touches, with: event)
        gameController?.handleTouchesBegan(touches, with: event)
    }

    override func touchesMoved(_ touches: Set<UITouch>, with event: UIEvent?) {
        super.touchesMoved(touches, with: event)
        gameController?.handleTouchesMoved(touches, with: event)
    }

    override func touchesEnded(_ touches: Set<UITouch>, with event: UIEvent?) {
        super.touchesEnded(touches, with: event)
        gameController?.handleTouchesEnded(touches, with: event)
    }

    override func touchesCancelled(_ touches: Set<UITouch>, with event: UIEvent?) {
        super.touchesCancelled(touches, with: event)
        gameController?.handleTouchesEnded(touches, with: event)
    }
}
