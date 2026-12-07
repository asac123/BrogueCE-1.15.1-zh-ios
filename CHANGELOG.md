# 更新日志 — Brogue CE 1.15.1 iOS 中文版

版本号说明：`vX.Y` 是本移植版的内部版本号（游戏本体始终是 Brogue CE 1.15.1）。
`.ipa` 文件名始终是 `BrogueCE-1.15.1-zh-ios-unsigned.ipa`（未签名，需自签安装）。

## v7.2 — 2026-12-07

修复物品名相关的缓冲区溢出（中文名按 UTF-8 算比英文长得多，旧代码无界写入）：

- `itemName()` 现在接收目标缓冲大小，所有写入改用 `snprintf` / 有界拷贝/追加，
  71 处调用点全部传入 `sizeof(缓冲)`；长名会被截断显示，不再写穿栈。
  截断时自动去掉尾部半个汉字和半截颜色转义，不会显示半个字。
- `itemRunicName()` 同样加界：符文名前缀缓冲由 15 字节加大到 32 字节
  （怪物类别名最长 20 字节），符文名缓冲由 30 字节加大到 64 字节。
- `itemKindName()` 加界（防以后翻译表加长名字时再溢出）。
- 顺带修掉 KEY 分支一个 latent bug：物品名被当作 `sprintf` 的格式串传入，
  改为正常 `"%s%s"` 格式（名字里含 `%` 时旧代码会读错参数）。
- `describedItemName()` 的超长回退逻辑保留（名字顶满可用长度时改用简短形式），
  并加了 `maxLength <= 0` 的保护。

## v7.1 — 2026-12-01（未发 GitHub Release，只发给 Eric 测试）

- 修 iPhone 触屏无反应：触摸改由 `SKViewPort`（hit-test view）直接接管，
  显式转给 view controller，不再依赖响应链（scene 会吞掉触摸）。
- Swift 侧 `nextResponder` 改名为 `next`。

## v6.1 — 2026-12-01（GitHub Release）

- 修攻击狗头人闪退：`setCell` 加越界保护；去掉 surface / textureMap /
  Brogue 字体的全部 force-unwrap。
- surface fallback 改为返回 `UIImage` 而不是 `SKTexture`（之前是构建错误）。

## v5 / v4 / v3.1 — 2026-12-01

- 修中文显示豆腐块：CJK 字形改走 Core Text 解析为 `UIFont` 对象，
  钳制 CJK 缩放系数；续格不再用实色块盖住汉字右半边。
