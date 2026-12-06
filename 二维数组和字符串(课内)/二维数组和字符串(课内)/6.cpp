/*#include<stdio.h>
int main()
{
    char a[80];
    int offset;
    char c;
    int i = 0;

    // 修改1：先循环读入一整行字符串，存入数组
    while ((c = getchar()) != '\n')
    {
        if (i < 79) // 留1个位置给结束符
        {
            a[i] = c;
            i++;
        }
    }
    a[i] = '\0'; // 手动补字符串结束标志

    // 修改2：再读入偏移量
    scanf_s("%d", &offset);

    // 修改3：遍历数组，逐个加密并输出
    i = 0;
    while (a[i] != '\0')
    {
        if (a[i] >= 'A' && a[i] <= 'Z') // 大写字母
        {
            c = (a[i] - 'A' + offset) % 26 + 'A';
            putchar(c);
        }
        else if (a[i] >= 'a' && a[i] <= 'z') // 小写字母
        {
            c = (a[i] - 'a' + offset) % 26 + 'a';
            putchar(c);
        }
        else // 非字母原样输出
        {
            putchar(a[i]);
        }
        i++;
    }
    printf("\n");

    return 0;
}
*/