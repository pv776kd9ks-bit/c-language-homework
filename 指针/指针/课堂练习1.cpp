#include<stdio.h>

// 函数声明：注意参数是 int *a, int *b（指针）
void swap(int* a, int* b);

int main()
{
    int x = 10, y = 20;
    int temp;

    printf("交换前：x=%d, y=%d\n", x, y);

    // 调用：把 x 和 y 的地址传进去
    swap(&x, &y);

    printf("交换后：x=%d, y=%d\n", x, y);

    getchar();
    getchar();
    return 0;
}

void swap(int* a, int* b)
{
    int temp;
    
    temp = *a;
    *a = *b;  
    *b = temp;
}

