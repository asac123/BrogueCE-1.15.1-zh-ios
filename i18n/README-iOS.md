# i18n 表 — iOS 版说明

本目录的表来自 Windows 汉化工程（`asac123/BrogueCE-1.15.1-zh`），iOS 版在此基础上补了 3 条：

| 文件 | 行数 | 说明 |
|---|---|---|
| `strings.tsv` | 3271（含表头） | 总表。Windows 版 3268 行 + iOS 补充 S2733–S2735 |
| `data.tsv` | 1732（含表头） | 游戏数据表（物品/怪物名、描述、特性） |
| `message.tsv` | 735（含表头） | 游戏内消息 |
| `ui.tsv` | 301（含表头） | 菜单/界面文字 |
| `platform.tsv` | 192（含表头） | 平台相关 |
| `skip.tsv` | 312（含表头） | 不翻译（常量名、CLI 标志、ASCII 画等） |
| `glossary.tsv` | 191（含表头） | 术语表 |
| `overrides.tsv` | 5（含表头） | 按文件拆分译文（阶段 4） |

iOS 补充的 3 条（S2733–S2735）：

- S2733 `%s has an armor rating of %s%.2f%s. ` → `%s的护甲值为%s%.2f%s。`（上游把 `%i` 改成 `%.2f`，Windows 表无此条）
- S2734 `Wearing the %s%s will result in an armor rating of %s%.2f%s. ` → `穿戴%s%s后，护甲值为%s%.2f%s。`
- S2735 `View your inventory?` → `查看你的物品栏？`（iOS PR 分支死亡流程独有）

注意：`README.md`（Windows 版翻译表说明）里的条数是旧统计，与上表实际行数不一致时以上表为准。
另有 12 条 Windows 表里缺失的上游旧文案（图腾/冰面/惊惧/墙塌/存档载入/死亡提示旧版）经核查是上游已删除的文本，无需补译。
