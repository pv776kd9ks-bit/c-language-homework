/*#include<stdio.h>
int main()
{
    int s[20][20];
    int sum = 0, m, n;
    int i, j; // 修改1：新增i、j做循环变量，不消耗m、n的原始值

    scanf_s("%d %d", &m, &n);

    // 修改2：输入改成正序循环，下标从0开始
    for (i = 0; i < m; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf_s("%d", &s[i][j]);
        }
    }

    // 修改3：逐行求和，每行单独清零、单独输出
    for (i = 0; i < m; i++)
    {
        sum = 0; // 每算新的一行，先把和清零
        for (j = 0; j < n; j++)
        {
            sum = sum + s[i][j];
        }
        // 修改4：每行结束就输出，格式和题目要求一致
        printf("sum of row %d = %d\n", i+1, sum);
    }

    return 0;
}
*/