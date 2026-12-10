/*#include<stdio.h>
int main()
{
	int a[12];
	for (int i = 0;i < 12;i++)
	{
		scanf_s("%d", a + i);
	}
	int temp=0;
	for (int i = 0;i < 12;i=i+2)
	{
		temp = *(a + i);
		*(a + i) = *(a + 1 + i);
		*(a + i + 1 )= temp;
	}
	for (int i = 0;i < 12;i++)
	{
		printf("%d", *(a+i));
	}
}*/