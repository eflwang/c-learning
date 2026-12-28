# Week 3 · 文件、多文件工程、调试

每天 20–30 分钟（期末考完可以加到 1 小时）。流程同前。

## Day 1 · 文件读写 — `day1_file/main.c`

- 把 5 个学生的名字和分数写进 `scores.txt`，再读出来打印
- 用到：`fopen` / `fprintf` / `fgets` / `fclose`
- 验收：`scores.txt` 里能看到内容，程序能把它读回来

## Day 2 · 多文件工程 — `day2_multi/`

- 把结构体相关函数拆成 `student.h` / `student.c` / `main.c`
- 一条命令编译多文件：

  ```powershell
  gcc -std=c11 -Wall -Wextra -g main.c student.c -o main.exe
  ```

## Day 3 · 调试 — `day3_debug/main.c`

- 故意写一个小 bug（数组越界或死循环），再用 `printf` 或 gdb 定位并修掉
- 把定位过程写进 `notes/week03.md`

## Day 4–5 · 小项目起步 — `day4-5_gradebook/`

- 命令行成绩簿：菜单（1 添加 / 2 列出 / 3 查找 / 4 删除 / 5 保存 / 0 退出）
- 数据存文件，下次打开还在

## Day 6–7 · 完善 + README

- 处理边界情况：空输入、找不到、文件不存在
- 写一个简短 README：怎么编译、怎么用
