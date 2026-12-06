/*main 函数里调用它们，完成：
先打印分隔线
输入两个整数
调用 get_max 输出较大值
调用 get_sum 输出它们的和
最后再打印分隔线*/

#include<stdio.h>

// 函数声明（写在main前面，函数本体写后面）
/*void print_line();
int get_max(int a, int b);
int get_sum(int a, int b);

int main()
{
    int x, y;
    int max_val, sum_val;

    print_line();                          // 调用：画分隔线

    printf("请输入两个整数：");
    scanf_s("%d %d", &x, &y);

    max_val = get_max(x, y);               // 调用：求较大值
    sum_val = get_sum(x, y);               // 调用：求和

    printf("较大值是：%d\n", max_val);
    printf("它们的和是：%d\n", sum_val);

    print_line();                          // 再画分隔线

    getchar();
    getchar();
    return 0;
}

// ========== 函数本体写在下面 ==========
void print_line()
{
    printf("------------------\n");
}

int get_max(int a, int b)
{
    if (a > b)
    {
        return a;
    }
    else
    {
        return b;
    }
}

int get_sum(int a, int b)
{
    return a + b;
}*/

