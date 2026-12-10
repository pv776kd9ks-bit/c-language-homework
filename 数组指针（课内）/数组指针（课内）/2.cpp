/*#include<stdio.h>
int search(int list[], int n, int x)
{
	int index = -1;
	for (int i = 0;i < n;i++)
	{
		if (*(list + i) == x)
		{
			index = i;
		}
	}
	if (index != -1)
	{
		return index;
	}
	else
	{
		return -1;
	}
}
int main()
{
	int n;
	scanf_s("%d", &n);
	int a[10];
	for (int i = 0;i < n;i++)
	{
		scanf_s("%d", a + i);
	}
	int x;
	scanf_s("%d", &x);
	int m;
	m = search(a, n, x);
	if (m == -1)
	{
		printf("Not found");
	}
	else
	{
		printf("找到元素，下标：%d", m);
	}
}*/