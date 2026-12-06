/*
include<stdio.h>
int main()
{
    char c;
    int num = 0;  // 用来存放最终的整数

    while ((c = getchar()) != '\n')
    {
        if (c >= '0' && c <= '9')  // 判断这个字符是不是数字
        {
            num = num * 10 + (c - '0');
        }
    }
    printf("%d\n", num);
    return 0;
}
*/