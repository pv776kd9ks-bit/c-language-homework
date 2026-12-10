/*#include<stdio.h>
int sum(int* a, int n)
{
	int sum = 0;
	for (int i = 0;i < n - 1;i++)
	{
		sum += *(a + i);
	}
	return sum;
}
int main()
{
	int b[5] = { 1,4,5,7,9 };
	int x, z, y, u;
	x = sum(b, 5);
	z = sum(b, 3);
	y = sum(b + 1, 3);
	u = sum(&b[2], 3);
	printf("%d %d %d % d",x,z,y,u );
}*/