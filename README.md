# Brogue CE 1.16 中文版 (iOS)

Brogue CE 1.16 的 iPhone 中文版。基于上游 iOS 移植分支（PR #790）+ 全量中文翻译 + CJK 渲染 + iPhone 适配。

> ⚠️ 本仓库发布的 `.ipa` 是**未签名**的，需要自己签名才能装到 iPhone 上（免费 Apple ID 自签即可，7 天有效）。安装方法见 [README-自签安装说明.txt](README-自签安装说明.txt)。未签名是正常的，不是坏包。

## 玩法简介

Brogue 是一款回合制 Roguelike 地牢探险游戏：每局随机生成地牢，探索、战斗、收集装备，目标是拿到护身符（Amulet of Yendor）并逃出生天。死一次就重开，没有存档续命（Brogue 的核心乐趣）。

## 本版特性

- **全中文**：3526 处翻译，覆盖物品、怪物、消息、菜单、帮助等全部游戏文本。
- **中英对照**：关键名字显示为“中文（英文原名）”，例如“光石 (lumenstone)”，边玩边学英文，以后玩英文原版也不慌。
- **CJK 渲染**：中文走双倍格渲染，内置 Noto Sans CJK SC 子集字体（1846 字，已验证覆盖翻译所需的全部 1739 个非 ASCII 字符），不需要系统装中文字体也能满格显示。
- **iPhone 适配**：仅 iPhone、仅横屏（iOS 15+）；罗盘移到右下角并缩小；安全区触摸错位已修（边缘列点按对齐）；灵动岛不再遮挡按钮。

## 系统要求

- iPhone，iOS 15.0 或更高（仅横屏游玩）
- 构建需要 macOS + Xcode 16.x（工程用 Swift 4.2 语言模式；Xcode 26 是否还支持 Swift 4.2 未确认）

## 安装

1. 在本仓库的 [Releases](https://github.com/asac123/BrogueCE-1.15.1-zh-ios/releases) 页面下载最新版的 `BrogueCE-1.16-zh-ios-unsigned.ipa`（未签名）。
2. 按 [README-自签安装说明.txt](README-自签安装说明.txt) 自签安装（AltStore / SideStore / 爱思助手任选，免费 Apple ID 即可；或 $99/年开发者账号）。
3. 装完第一次打开前，去“设置 → 通用 → VPN 与设备管理”里信任开发者证书。

## 本地构建

```bash
./build-ios.sh
# 产物：BrogueCE-1.16-zh-ios-unsigned.ipa（未签名）
```

或手动：

```bash
xcodebuild -project ios/iBrogueCE_iPad.xcodeproj \
  -target iBrogueCE_iPad \
  -sdk iphoneos -configuration Release \
  CODE_SIGNING_ALLOWED=NO
```

工程没有共享 scheme，构建用 `-target iBrogueCE_iPad`（不要用 `-scheme`）。

## 翻译说明

- 翻译表在 `i18n/strings.tsv`（总表，3271 行 = Windows 版 3268 行 + iOS 补充 3 条 S2733–S2735：护甲值 %.2f 两条 + 死亡流程“查看你的物品栏？”一条）。分类表（`data.tsv` / `message.tsv` / `ui.tsv` / `platform.tsv` / `skip.tsv`）与工具脚本（`tools/`）来自 Windows 汉化工程。
- 翻译应用脚本：`tools/apply-translation.py`（已对本树应用过，`--check-only` 复核为 0 处变化；重跑前请先读脚本用法，`extract-strings.py` 不带参数会覆盖总表）。
- 字体子集脚本：`tools/subset-font.py`（翻译新增汉字后重新生成 `ios/iBrogueCE_iPad/NotoSansCJKsc-subset.otf`）。

## 致谢

- [Brogue CE](https://github.com/tmewett/BrogueCE) 上游项目与全体贡献者（AGPL-3.0）
- [brturn](https://github.com/brturn) 的 iOS 移植分支（PR #790），本版的 iOS 工程与平台代码源自该分支
- Noto Sans CJK 字体（SIL OFL 1.1），子集化后随包发布

## 已知问题

- `featTable_Brogue` 里 `Mirror Image` / `Esoteric` 两行仍是英文（上游 PR 分支的表残留，翻译表无此条目）。
- 放大镜（SKMagView）201×215pt 在 iPhone 上偏大，暂未调整；放大镜里的中文续格显示空白，是已知可接受表现。
- 免费自签的证书 7 天过期，到期后 App 打不开，重新签名安装即可（数据一般保留）。
- `project.pbxproj` 里有一条残留的 `cJSON.o in Resources` 引用（文件本身不存在，上游遗留）。CI 和 `build-ios.sh` 会在构建前自动删掉这条引用；正确修法是直接改 pbxproj 删掉它。

## 反馈问题

如有 bug 或问题，欢迎在 [GitHub Issues](https://github.com/asac123/BrogueCE-1.15.1-zh-ios/issues) 提交，请附上：iPhone 型号、iOS 版本、复现步骤、截图（有的话）。翻译错漏、显示问题、闪退都可以报。也可以直接提交 Pull Request。

## 许可证

AGPL-3.0（见 `LICENSE.txt`）。Brogue CE 本体与本中文版均以此许可证发布。

## 赞赏

如果这个中文版对你有帮助，欢迎赞赏支持维护：

- EVM 钱包（ETH / USDT 等）：`0x207e3b7a462ecb8dffaed546e0e7795b8885d249`
