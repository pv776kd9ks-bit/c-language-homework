# 结构体 — 结构体数组 + 结构体指针两练

> 大一《C 语言程序设计》课内练习，Visual Studio 2022 编写，`.cpp` 后缀（语法为 C 语言）。
> 本目录共 2 个文件，主题是**结构体数组和结构体指针**：用 `->` 访问指针指向的成员、指针在结构体数组上移动、函数返回结构体指针。

---

## 📋 文件与知识点

| 文件 | 题目 | 函数签名 | 考查知识点 |
|------|------|---------|-----------|
| `1.cpp` | 录入 3 名学生，给第 1 名成绩加奖金并打印 | `void raise(struct Student* p, float bonus)` | 结构体数组、结构体指针作参数、`p->score` 改成员 |
| `2.cpp` ⭐ | 求全班平均分；找出最高分学生并返回他的信息 | `float average(struct Student* p, int n)`<br>`struct Student* findMax(struct Student* p, int n)` | **结构体指针遍历数组、函数返回结构体指针、比成员值而不是比地址** |

> ⭐ **`2.cpp` 是本目录最硬、也最值得重写的一题**：结构体数组 + 指针走动 + 返回结构体指针三件事叠在一起。下面单独逐行拆解。

---

## ⚠️ 当前可编译状态

**`1.cpp` 整段被 `/* */` 注释，只有 `2.cpp` 是有效代码，参与编译。**

想跑 `1.cpp`：去掉它的 `/* */`，同时把 `2.cpp` 从生成中排除（右键 → 属性 → 从生成中排除 → 是）。两个 cpp 同时带 `main` 会报"重定义"。

---

## ⭐ 重点题拆解：`2.cpp`

### 题目到底要什么

输入 `n` 个学生（学号、姓名、成绩），输出：
1. 全班平均分；
2. 最高分学生的学号、姓名、成绩。

难点不在算分，而在 **`findMax` 要返回"那个学生"本身**，而不是返回最高分数字——所以返回类型是 `struct Student*`（结构体指针）。

### ① 结构体定义

```c
struct Student
{
    char id[15];
    char name[20];
    float score;
};
```

结构体是把一个学生的几项信息打包成一个类型。`struct Student stu[100]` 就是"100 个学生组成的数组"。

### ② 平均分：指针在结构体数组上走

```c
float average(struct Student* p, int n)
{
    float psum = 0;
    for (int i = 0; i < n; i++)
    {
        psum += p->score;   // 取当前这个学生的成绩
        p++;                // 指针走到下一个学生
    }
    return psum / n;
}
```

关键理解：

- `p->score` 等价于 `(*p).score`：顺着指针找到结构体，再取它的 `score` 成员。
- **`p++` 一次挪过一整个结构体**，不是挪 1 个字节。编译器知道 `p` 是 `struct Student*`，自动按结构体大小算偏移，所以下一次 `p->score` 就是下一个学生的成绩。
- 这里的 `p` 是函数内部的局部副本，`p++` 不会改 main 里的数组，也不会改 main 里的 `stu` 首地址。

### ③ 找最高分：返回结构体指针（本题最绕的地方）

```c
struct Student* findMax(struct Student* p, int n)
{
    struct Student* max = p;        // 先假设第 0 个是最高分，记下他的地址
    for (int i = 1; i < n; i++)     // 从第 1 个开始比
    {
        p++;
        if (p->score > max->score)  // 比成绩（值），不是比地址
        {
            max = p;                // 更新最高分学生的地址
        }
    }
    return max;                     // 返回最高分学生的地址
}
```

逐点说明：

| 写法 | 为什么这样写 |
|------|------------|
| `struct Student* max = p;` | `max` 存的是**地址**（哪个学生），不是分数。初值给第 0 个学生的地址 |
| `p->score > max->score` | 比较的是两个人的**成绩成员**；如果写成 `p > max`，比的是两个地址谁大，完全错误 |
| `max = p;` | 发现更高分，就把"最高分学生的地址"换成当前学生的地址 |
| `return max;` | 返回的是学生结构体的地址；调用方拿到后再用 `->` 取他的学号、姓名、成绩 |

### ④ main 里怎么接这个返回值

```c
float avg = average(stu, n);
printf("average=%f\n", avg);

struct Student* x;
x = findMax(stu, n);                       // x 指向最高分那个学生
printf("Max:%s %s %.1f\n", x->id, x->name, x->score);
```

`x` 是个指针，所以取成员用 `x->id`、`x->name`、`x->score`；如果手里是结构体变量本身（如 `stu[i]`），才用点号 `stu[i].score`。

> **一句话记忆：变量用 `.`，指针用 `->`。**

### ⑤ 本题的小瑕疵（不影响主逻辑）

1. **平均分变量起名叫 `age`**：`float age; age = average(...)` 里存的是平均分，不是年龄，建议改名 `avg`，否则复习时容易误会。
2. **`scanf_s` 字符串长度少留 1**：`id[15]` 传了 14、`name[20]` 传了 19，少给结束符 `'\0'` 留余量；规范写法传 `sizeof(stu[i].id)`、`sizeof(stu[i].name)`。
3. **没有判 `n == 0`**：`findMax` 里 `max = p` 后若 `n` 为 0 会读到不存在的学生；作业默认 `n ≥ 1`，正式题建议先判断。
4. **并列最高分保留第一个**：条件是 `>` 不是 `>=`，分数相同时不更新，先出现的学生留下。

---

## 🎯 核心速查

### 1. 结构体变量 vs 结构体指针：`.` 和 `->`

```c
struct Student stu;          // 变量
stu.score = 90;              // 变量用点号

struct Student* p = &stu;     // 指针
p->score = 90;               // 指针用箭头，等价 (*p).score
```

### 2. 结构体数组传进函数，退化成首元素指针

```c
void raise(struct Student* p, float bonus) { p->score += bonus; }
// 调用：raise(&stu[0], 5.0);  或 raise(stu, 5.0);
```

和一维数组一样，结构体数组名传给函数后是指向首元素的指针，长度 `n` 必须单独传。

### 3. 指针在结构体数组上移动

```c
for (int i = 0; i < n; i++)
{
    psum += p->score;
    p++;        // 自动挪过一个 struct Student，不是挪 1 字节
}
```

### 4. 函数想"返回某个学生"，就返回结构体指针

```c
struct Student* findMax(struct Student* p, int n)
{
    struct Student* max = p;
    for (int i = 1; i < n; i++)
    {
        p++;
        if (p->score > max->score) max = p;
    }
    return max;
}
```

不要返回函数内部局部结构体的地址（局部变量出函数就销毁）；这里 `p` 指向的是 main 里的 `stu` 数组，地址一直有效。

---

## 🔍 易错点自查

| # | 坑 | 正确做法 |
|---|----|---------|
| 1 | 结构体指针取成员写 `p.score` | 指针用 `p->score`，变量才用 `p.score` |
| 2 | 比较两个学生写成 `p > max` | 比成员值 `p->score > max->score`，地址比较无意义 |
| 3 | `findMax` 返回最高分数字而不是学生 | 本题要学生信息，返回 `struct Student*` |
| 4 | 以为 `p++` 只挪 1 字节 | 结构体指针按整个结构体大小移动 |
| 5 | `max` 存成分数，后来找不到人 | 要同时记录"地址"，分数和人是两回事 |
| 6 | 返回函数内局部结构体的地址 | 局部变量出函数销毁；应指向 main 里的数组 |
| 7 | 平均分用 int 累加导致丢小数 | `psum` 用 `float`，`psum / n` 才是浮点除法 |
| 8 | `scanf_s` 字符串长度传错或漏传 | 传缓冲区大小，给 `'\0'` 留 1 个位置 |
| 9 | 结构体数组长度靠 `sizeof(p)` 求 | 形参已退化成指针，长度必须用参数 `n` |
| 10 | 两个 cpp 同时带 `main` 编译 | 只留一题参与编译，其余排除生成 |

---

## ▶️ 如何运行

1. 用 Visual Studio 打开 `结构体.slnx`
2. 在「源文件」里确认只有一个 `.cpp` 参与编译（当前默认只有 `2.cpp` 有效）
3. 去掉目标题目的 `/* */` 注释
4. 点绿色三角「本地 Windows 调试器」运行

**各题预期输出：**

| 文件 | 输入示例 | 预期输出 |
|------|---------|---------|
| `1.cpp` | 3 名学生，第 1 名成绩 80 | 第 1 名成绩变成 `85.000000`，其余不变 |
| `2.cpp` | `3` / `101 Alice 88` / `102 Bob 95` / `103 Carol 76` | `average=86.333333`、`Max:102 Bob 95.0` |

---

## 📌 备注

- 代码使用 `scanf_s`（VS 专属安全版）。换到 GCC/Dev-C++ 需改成 `scanf`，并加 `#define _CRT_SECURE_NO_WARNINGS 1`。
- 源文件已统一转为 UTF-8 BOM，GitHub 网页与 VS 均可正常显示中文。
- `.vcxproj.user` 与 `x64/` 编译产物已被 `.gitignore` 排除，不会上传。

© 课程作业，供个人期末复习使用。
