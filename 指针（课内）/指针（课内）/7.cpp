#include<stdio.h>
void circle(double r, double* parea, double* pperi)
{
	*parea = 3.14159 * r * r;
	*pperi = 2 * r * 3.14159;
}
int main()
{
	double r, parea, pperi;
	scanf_s("%f", &r);
	circle(r, &parea, &pperi);
	printf("%f %f", parea, pperi);
}