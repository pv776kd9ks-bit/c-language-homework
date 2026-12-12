#include<stdio.h>
struct Student
{
    char id[15];
    char name[20];    
    float score;      
};

float average(struct Student* p, int n)
{
    float psum = 0;
    for(int i=0;i<n;i++)
    {
        psum += (p->score);
        p++;
    }
    float page = psum/n;
    return page;
}

struct Student* findMax(struct Student* p, int n)
{
    struct Student* max = p;        // 先假设第0个是最高分
    int i;
    for (i = 1; i < n; i++)        // 从第1个开始比
    {
        p++;
        if (p->score > max->score)  // 比成绩（值），不是比地址
        {
            max = p;                // 更新最高分学生指针
        }
    }
    return max;                     // 返回最高分学生的地址
}

int main()
{
    int n;
    printf("n=");
    scanf_s("%d", &n);
    struct Student stu[100];
    for (int i = 0;i < n;i++)
    {
        scanf_s("%s",stu[i].id,14);
        scanf_s("%s", stu[i].name,19);
        scanf_s("%f", &stu[i].score);
    }

    float age;
    age = average(stu,n);
    printf("average=%f\n", age);

    struct Student* x;
    x = findMax(stu, n);
    printf("Max:%s %s %.1f\n", x->id, x->name, x->score);

}