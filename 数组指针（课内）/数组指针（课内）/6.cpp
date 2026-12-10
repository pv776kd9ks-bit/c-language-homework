#include<stdio.h>
int main()
{
	int n;
	int a[10];
	scanf_s("%d", &n);
	for (int i = 0;i < n;i++)
	{
		scanf_s("%d", a + i);
	}
	int* p;
	for (p = a;p <= &a[n - 1];p++)
	{
		*p=*p*2;
	}
	for (p = a;p <= &a[n - 1];p++)
	{
		printf("%d", *p);
	}
}