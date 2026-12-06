#include<stdio.h>
int main()
{
    char str[81];  // 最多存80个有效字符，多留1位放结束符 '\0'
    int len = 0;
    int i = 0;

    // 读取一整行字符串（包含空格），存入数组，末尾自动补 '\0'
    gets_s(str, 81);


    // 遍历数组：遇到结束符 '\0' 就停止，统计有效字符数
    while (str[i] != '\0')
    {
        len++;  // 是有效字符，长度+1
        i++;    // 看下一个位置
    }

    printf("%d\n", len);
    return 0;
}
