# c-learning

C 语言学习仓库：**每天 20–30 分钟**，先把指针啃明白，再结构体 / 动态内存 / 链表，最后一个小项目。
起点：基本语法会，指针懵。

## 每周路线

| 周 | 主题 | 目录 | 提交点 |
|---|---|---|---|
| 1 | 指针：地址、参数、数组、字符串、指针数组 | `week01-pointers/` | 6 个小程序 + `notes/week01.md` |
| 2 | 结构体、动态内存、单链表 | `week02-struct-memory/` | 学生成绩表 + `notes/week02.md` |
| 3 | 文件 I/O、多文件工程、调试 | `week03-file-project/` | 命令行成绩簿 |
| 4 | 小项目（二选一：终端小游戏 / my-strings） | `week04-mini-project/` | 能演示的成品 + README |

本周每天做什么：看对应周的 `README.md`。

## 每天怎么练

1. 读 5–10 分钟：今天的概念
2. 写 15–20 分钟：去当天的目录里新建 `main.c`，先自己写
3. 编译运行（PowerShell，在当天目录里）：

   ```powershell
   gcc -std=c11 -Wall -Wextra -g main.c -o main.exe
   .\main.exe
   ```

4. 提交并推送：

   ```powershell
   git add -A
   git commit -m "week01/day2: 指针交换两个整数"
   git push
   ```

5. 在 `notes/week01.md` 写 3 行：今天学了什么 / 哪里还懵 / 明天先看什么

## 纪律

- **AI 用法**：先自己写 15 分钟；卡住只问概念、报错解释、思路提示，不要直接要完整代码；看懂之后合上重写一遍。AI 写的东西没看懂，就不算你的。
- **笔记自己写**：哪怕 3 行，也别让 AI 代写。
- **只提交源码**：`*.exe`、`*.o` 已被 `.gitignore` 排除。
- **学校作业**放另一个私有仓库 `c-homework`，这个仓库只放练习和项目。
