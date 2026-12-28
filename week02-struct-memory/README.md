# Week 2 · 结构体、动态内存、单链表

每天 20–30 分钟。流程同第 1 周：写 → 编译运行 → 提交 → `notes/week02.md` 记 3 行。

## Day 1 · struct 基础 — `day1_struct/main.c`

- 定义 `typedef struct { char name[20]; int score; } Student;`
- 写 3 个学生，打印名字和分数

## Day 2 · 结构体指针与排序 — `day2_sort/main.c`

- `void print_student(const Student *s)`（用 `->` 访问成员）
- 冒泡排序：按分数从高到低
- 验收：打印的学生按分数排好

## Day 3 · malloc / free — `day3_malloc/main.c`

- `int *a = malloc(n * sizeof(int));` 读入 n 个数、求和、`free(a)`
- 检查 `malloc` 返回 NULL 的情况
- 验收：能说出为什么必须 `free`、为什么 `free` 之后不能再访问

## Day 4 · 单链表（上）— `day4_list/main.c`

- 节点：`struct Node { int val; struct Node *next; };`
- 创建节点、尾插、遍历打印、释放整条链

## Day 5 · 单链表（下）— `day5_list2/main.c`

- 按值查找、按值删除一个节点
- 验收：删掉中间某个节点后链表仍然完整

## Day 6 · 周末小测 — `day6_scores/main.c`

- 不看笔记：学生成绩表（结构体数组 + 冒泡排序 + 打印）

## Day 7 · 复盘 + 预习

- `notes/week02.md` 写 3 行
- 预习文件 I/O：`fopen` / `fprintf` / `fgets` / `fclose`
