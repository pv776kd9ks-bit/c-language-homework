#include<stdio.h>
int main()
{
    char c;
    char hex[11];   // 存过滤后的十六进制字符串，最多10个有效字符
    int i = 0;      // 过滤数组的下标
    int num = 0;    // 最终的十进制结果

    // 第一步：逐个读字符，过滤出合法十六进制字符，遇到#停止
    while ((c = getchar()) != '#')
    {
        // 判断是不是合法十六进制字符：0-9、a-f、A-F
        if ((c >= '0' && c <= '9') ||
            (c >= 'a' && c <= 'f') ||
            (c >= 'A' && c <= 'F'))
        {
            hex[i] = c;  // 合法就存进数组
            i++;
        }
    }
    hex[i] = '\0';  // 补字符串结束符

    // 输出过滤后的十六进制字符串
    printf("%s\n", hex);

    // 第二步：把十六进制字符串转成十进制整数
    for (int j = 0; hex[j] != '\0'; j++)
    {
        int digit;  // 存当前位对应的数值
        if (hex[j] >= '0' && hex[j] <= '9')
        {
            digit = hex[j] - '0';
        }
        else if (hex[j] >= 'a' && hex[j] <= 'f')
        {
            digit = hex[j] - 'a' + 10;  // a对应10，b对应11...f对应15
        }
        else // 大写A-F
        {
            digit = hex[j] - 'A' + 10;
        }
        // 拼接：左移一位（乘16）+ 新位
        num = num * 16 + digit;
    }

    printf("%d\n", num);
    return 0;
}
