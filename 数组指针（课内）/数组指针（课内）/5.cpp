/*#include<stdio.h>
void findmax(int* a, int n, int* pmax, int* pindex)
{
	*pmax = *a;
	*pindex = 0;
	for (int i = 1;i < n;i++)
	{
		if (*(a + i) > *pmax)
		{
			*pmax = *(a+i);
			*pindex = i;
		}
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
	int max, index;
	findmax(a, n, &max, &index);
	printf("max=%d  index=%d", max, index);
}*/