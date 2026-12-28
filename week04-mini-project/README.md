# Week 4 · 小项目验收（二选一）

## 选项 A · 终端小游戏 — `project_a_game/`

猜数字 / 2048 终端版 / 贪吃蛇 终端版，任选一个。

## 选项 B · my-strings — `project_b_my_strings/`

读一个文件，逐字节扫描，打印所有**长度 ≥ 4 的连续可打印 ASCII 字符**（迷你版 `strings` 命令，和 CTF 相关）。

- 提示：`isprint()` 或手动判断 `32 <= c && c < 127`；用 `fgetc` 或 `fread`
- 验收：对一个 `.exe` 运行，能扫出里面的字符串

## 交付（两个选项都要）

- [ ] 能编译运行：`gcc -std=c11 -Wall -Wextra -g ...`
- [ ] 项目 README：是什么、怎么编译、怎么用、示例输出
- [ ] 一个 3 分钟演示记录（录屏，或把过程写到 `notes/week04.md`）
- [ ] 提交并 push
