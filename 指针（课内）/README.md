# 指针（课内）— 指针传参七练

> 大一《C 语言程序设计》课内练习，Visual Studio 2022 编写，`.cpp` 后缀（语法为 C 语言）。
> 本目录共 7 道题，全部围绕同一个核心写法：**用指针参数让函数"返回"多个结果**。
> 与仓库里的 [`指针/`](../指针/README.md) 区别：那个只有一道 `swap` 入门题，这里是完整的一组练习。

---

## 📋 题目与知识点

| 文件 | 题目 | 函数签名 | 考查知识点 |
|------|------|---------|-----------|
| `1.cpp` | 一次求出两个 double 的和与差 | `void sum_diff(double op1, double op2, double* psum, double* pdiff)` | 两个输出参数、`*p` 写回调用者的变量 |
| `2.cpp` | 拆分实数的整数部分与小数部分 | `void splitfloat(float x, int* intpart, float* fracpart)` | `float → int` 截断取整、`x - 整数部分 = 小数` |
| `3.cpp` | 求两个整数的较大值 | `void findmax(int* px, int* py, int* pmax)` | 指针入参 + 指针出参混用 |
| `4.cpp` | 已知年份和第几天，反推是几月几号 | `void month_day(int year, int yearday, int* pmonth, int* pday)` | **日期反算**、闰年 2 月改 29 天、逐月递减 |
| `5.cpp` | 交换两个整数 | `void swap(int* a, int* b)` | 指针交换的经典写法 |
| `6.cpp` | 一次求出两个数的最小值和最大值 | `void min_max(int a, int b, int* pmin, int* pmax)` | 一个 if 同时写两个输出参数 |
| `7.cpp` | 求圆的面积与周长 | `void circle(double r, double* parea, double* pperi)` | 两个公式共用一个输入、常量 π |

---

## ⚠️ 当前可编译状态

**`1.cpp` ~ `6.cpp` 整段被 `/* */` 注释，只有 `7.cpp` 是有效代码，参与编译。**

想跑其他题：去掉该文件的 `/* */`，同时把 `7.cpp` 从生成中排除（右键 → 属性 → 从生成中排除 → 是）。

---

## 🐛 三个需要修的问题

### ① `3.cpp` — 算完了但没有输出

```c
findmax(&px, &py, &pmax);      // 调用完了，pmax 里已经有值
                               // ❌ 但没有 printf，程序跑完什么都不显示
```
补一句即可：

```c
findmax(&px, &py, &pmax);
printf("%d\n", pmax);
```

### ② `5.cpp` — `include` 少了 `#`

```c
/*include<stdio.h>       // ❌ 应该是 #include<stdio.h>
```
现在整段被注释所以不报错，**一旦取消注释想跑这题，编译立刻失败**。记得先把 `#` 补上。

### ③ `7.cpp` — `scanf_s` 的格式符用错了

```c
double r;
scanf_s("%f", &r);      // ❌ %f 是给 float 用的
```

| 数据类型 | `scanf` 格式符 | `printf` 格式符 |
|---------|--------------|---------------|
| `float` | `%f` | `%f` |
| `double` | **`%lf`** | `%f` 或 `%lf` |

> **记忆点：输入 double 必须写 `%lf`（l = long），输出时 `%f` 和 `%lf` 都能用。**
> 用错了在 VS 里读到的会是一个错误的值（甚至 0），而且不报错，最难查。

正确写法：

```c
scanf_s("%lf", &r);
```

---

## 🎯 核心速查

### 1. 指针参数的本质：函数的"返回通道"

C 语言里 `return` 只能返回**一个**值。想要多个结果，就用指针参数把结果写回去：

```c
void sum_diff(double op1, double op2, double* psum, double* pdiff)
{
    *psum  = op1 + op2;      // 写进调用者的 sum
    *pdiff = op1 - op2;      // 写进调用者的 diff
}

int main()
{
    double x, y, sum, diff;
    scanf_s("%lf %lf", &x, &y);
    sum_diff(x, y, &sum, &diff);   // ⚠️ 结果变量要传地址
    printf("%lf %lf", sum, diff);
}
```

**调用时的规则：**

| 参数身份 | 传什么 | 例子 |
|---------|-------|------|
| 纯输入 | 传值 | `x`、`y` |
| 输出（要被函数改） | 传地址 `&` | `&sum`、`&diff` |

> 判断标准很简单：**这个参数函数要不要改它？要改就加 `&`。**

### 2. 拆分整数与小数部分

```c
void splitfloat(float x, int* intpart, float* fracpart)
{
    *intpart  = x;            // float 赋给 int 自动截断（3.75 → 3）
    *fracpart = x - *intpart; // 3.75 - 3 = 0.75
}
```
> 也可以用强制转换，意思相同：`*intpart = (int)x;`
> ⚠️ 负数要注意：`-3.75` 截断成 `-3`，小数部分是 `-0.75`，不是 `0.25`。

### 3. 两个结果只用一个 if

```c
void min_max(int a, int b, int* pmin, int* pmax)
{
    if (a > b)
    {
        *pmin = b;  *pmax = a;
    }
    else
    {
        *pmin = a;  *pmax = b;
    }
}
```
**为什么要写成两个分支？** 因为一次比较就能同时确定"谁小谁大"，不需要比两次。

### 4. 日期反算：从"第几天"倒推月日

```c
void month_day(int year, int yearday, int* pmonth, int* pday)
{
    int days[12] = { 31,28,31,30,31,30,31,31,30,31,30,31 };

    if ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0)
        days[1] = 29;                   // 闰年 2 月改 29 天

    int month = 1;
    while (yearday > days[month - 1])   // 剩下的天数还够一整个月吗
    {
        yearday -= days[month - 1];     // 减掉这个月
        month++;                        // 进入下个月
    }
    *pmonth = month;
    *pday   = yearday;                   // 剩下的就是日
}
```
**拿 2024 年第 60 天走一遍：**

| 轮次 | yearday | days[month-1] | 判断 | 动作 |
|-----|---------|--------------|------|------|
| 1 | 60 | 31（1月） | 60 > 31 ✔ | 60-31=29，month=2 |
| 2 | 29 | 29（2月，闰年） | 29 > 29 ✘ | 退出 |

结果：2 月 29 日。

> 关键细节：`days[1] = 29` 必须在循环**之前**改，否则闰年判断白做。
> 循环条件是 `>` 不是 `>=`：正好等于一个月最后一天时应该停下（比如第 31 天是 1 月 31 日，不是 2 月 0 日）。

### 5. 指针交换的标准写法

```c
void swap(int* a, int* b)
{
    int m = *a;      // 必须用中间变量，不能 a=b; b=a;
    *a = *b;
    *b = m;
}
```

### 6. 圆的两个公式

```c
#define PI 3.14159
void circle(double r, double* parea, double* pperi)
{
    *parea = PI * r * r;      // 面积 πr²
    *pperi = 2 * PI * r;      // 周长 2πr
}
```
> 题目里直接写 `3.14159` 也可以，但用 `#define PI` 更好看、改一处全改。

---

## 🔍 易错点自查

| # | 坑 | 正确做法 |
|---|----|---------|
| 1 | 调用时漏写 `&` | `sum_diff(x, y, &sum, &diff)`，输出参数要传地址 |
| 2 | 函数里写 `psum = ...` 而不是 `*psum = ...` | 改的是指针本身还是它指向的变量？要写 `*` |
| 3 | 算完忘记 `printf` | `findmax` 算完了要打印 `pmax` |
| 4 | `scanf_s("%f", &d)` 给 double 用 | double 输入必须 `%lf` |
| 5 | `include` 少了 `#` | `#include<stdio.h>` |
| 6 | 闰年忘了改 2 月天数 | 循环前 `if (闰年) days[1] = 29;` |
| 7 | 日期循环用 `>=` | 用 `>`，等于一个月时应该停 |
| 8 | 交换写成 `a = b; b = a;` | 必须借中间变量 `m` |
| 9 | 变量名 `px`、`py` 当普通 int 用 | 名字带 p 容易被误认为指针，建议改叫 `x`、`y` |
| 10 | 多个 cpp 都带 `main` 一起编译 | 只留一个参与编译 |

---

## ▶️ 如何运行

1. 用 Visual Studio 打开 `指针（课内）.slnx`
2. 在「源文件」里确认只有一个 `.cpp` 参与编译（当前默认只有 `7.cpp` 有效）
3. 去掉目标题目的 `/* */` 注释
4. 点绿色三角「本地 Windows 调试器」运行

**各题预期输出：**

| 文件 | 输入示例 | 预期输出 |
|------|---------|---------|
| `1.cpp` | `5 3` | `8.000000 2.000000` |
| `2.cpp` | `3.75` | `3 0.750000` |
| `3.cpp` | `7 12` | （修好 printf 后）`12` |
| `4.cpp` | `2024 60` | `2024-2-29` |
| `5.cpp` | `10 20` | `20 10` |
| `6.cpp` | `7 3` | `3 7` |
| `7.cpp` | `2` | `12.566360 12.566360` |

---

## 📌 备注

- 代码使用 `scanf_s`（VS 专属安全版）。换到 GCC/Dev-C++ 需改成 `scanf`，并加 `#define _CRT_SECURE_NO_WARNINGS 1`。
- 源文件已统一转为 UTF-8 编码，GitHub 网页与 VS 均可正常显示中文。
- `.vcxproj.user` 与 `x64/` 编译产物已被 `.gitignore` 排除，不会上传。

© 课程作业，供个人期末复习使用。