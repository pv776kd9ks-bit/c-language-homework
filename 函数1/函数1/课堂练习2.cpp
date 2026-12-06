#include<stdio.h>

// 函数声明
void print_line();
void input_scores(int scores[], int n);
void print_scores(int scores[], int n);
double get_average(int scores[], int n);
int find_max(int scores[], int n);

int main()
{
    int scores[5];
    int n = 5;
    double ave;
    int max_val;

    print_line();

    printf("请输入5个成绩（空格隔开）：");
    input_scores(scores, n);            // 调用：录入

    printf("你输入的成绩是：");
    print_scores(scores, n);            // 调用：打印

    ave = get_average(scores, n);       // TODO 1：调用算平均分
    max_val = find_max(scores, n);      // TODO 2：调用找最高分

    printf("平均分：%.1f\n", ave);
    printf("最高分：%d\n", max_val);

    print_line();

    getchar();
    getchar();
    return 0;
}

void print_line()
{
    printf("--------------------\n");
}

void input_scores(int scores[], int n)
{
    int i;
    for (i = 0; i < n; i++)
    {
        scanf_s("%d", &scores[i]);
    }
}

void print_scores(int scores[], int n)
{
    int i;
    for (i = 0; i < n; i++)
    {
        printf("%d ", scores[i]);
    }
    printf("\n");
}

double get_average(int scores[], int n)
{
    int sum = 0;
    for (int i = 0;i< n;i++)
    {
        sum += scores[i];
    }
    return sum * 1.0 / n;
    // TODO 3：在这里累加总分，返回 总分*1.0/n
    // 提示：定义 int i, sum = 0; for循环累加; return sum*1.0/n;
}

int find_max(int scores[], int n)
{
    int max=scores[0];
    for (int i = 1;i < n;i++)
    {
        if (scores[i] > max)
        {
            max = scores[i];
        }
        
    }
    return max;
    // TODO 4：打擂台找最大值
}
