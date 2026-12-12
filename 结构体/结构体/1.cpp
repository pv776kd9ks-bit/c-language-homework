/*#include<stdio.h>
struct Student
{
	char name[20];
	char id[15];
	int age;
	float score;
};
void raise(struct Student* p, float bonus)
{
	p->score = p->score + bonus;
}
int main()
{
	struct Student stu[3];
	float x = 5.0;
	for (int i = 0;i < 3;i++)
	{
		scanf_s("%s", stu[i].name, 20);
		scanf_s("%s", stu[i].id, 15);
		scanf_s("%d", &stu[i].age);
		scanf_s("%f", &stu[i].score);
	}
	raise(&stu[0], x);


	for (int i = 0;i < 3;i++)
	{
		printf("姓名：%s 学号：%s 年龄：%d 成绩：%f\n", stu[i].name, stu[i].id, stu[i].age, stu[i].score);

	}
}*/