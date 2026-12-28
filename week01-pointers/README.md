# Week 1 · 指针（从地址到数组、字符串）

每天 20–30 分钟。每完成一天：编译 → 运行 → `git add -A && git commit -m "week01/dayN: ..."` → `git push`。

## Day 1 · 地址与解引用 — `day1_address/main.c`

- 定义 `int a = 42;`，打印 `a`、`&a`、`sizeof(int *)`
- 定义 `int *p = &a;`，打印 `p` 和 `*p`
- 用 `*p = 99;` 改 `a`，再打印 `a`
- 验收：`a` 变成 99；能用一句话说出 `&` 和 `*` 的区别

## Day 2 · 指针做参数 — `day2_swap/main.c`

- 写 `void swap(int *a, int *b)`，在 `main` 里交换两个整数并验证
- 再写一个 `void swap_wrong(int a, int b)`，对比为什么它换不了
- 验收：`swap(&x, &y)` 后 x、y 真的互换；能解释"值传递"和"传地址"的区别

## Day 3 · 数组与指针 — `day3_array/main.c`

- 写 `int sum_array(int *a, int n)`
- 验证 `p[i]` 和 `*(p+i)` 等价
- 用 `int *p = arr;` 遍历打印数组
- 验收：两种写法输出相同；知道数组名传给函数时退化成了指针

## Day 4 · 字符串与指针 — `day4_string/main.c`

- 自己实现 `my_strlen(const char *s)` 和 `my_strcmp(const char *a, const char *b)`
- 在注释里写一句：`char s[] = "hi"` 和 `char *s = "hi"` 的区别
- 验收：`my_strlen("hello")` 返回 5；`my_strcmp("abc","abd")` 返回负数

## Day 5 · 指针数组与多级指针 — `day5_names/main.c`

- `const char *names[] = {"罗小黑", "皮皮", "嘿咻"};` 遍历打印（注意用 `%s`）
- 写一个小例子：`int a = 1; int *p = &a; int **pp = &p;`，用 `**pp` 读到 1
- 验收：能说出 `names[i]` 是什么、`*names[i]` 是什么

## Day 6 · 合上笔记重写 — `day6_rewrite/`

- 不看笔记、不看 AI，写：swap、my_strlen、sum_array 三个小程序
- 卡住的地方记到 `notes/week01.md`
- 验收：三个都能独立跑通

## Day 7 · 复盘 + 预习

- `notes/week01.md` 写 3 行：学了什么 / 哪里还懵 / 明天先看什么
- 预习：`struct` 是什么（只看概念，不写代码）
