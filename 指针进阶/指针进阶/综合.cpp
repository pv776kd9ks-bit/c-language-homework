#include<stdio.h>
void analyze(char* s, int* plen, int* pUpper, int* pLower)
{
	*plen = 0;
	*pUpper = 0;
	*pLower = 0;
	char* a = s;
	while (*a != '\0')
	{
		(*plen)++;
		if (*a >= 'a' && *a <= 'z')
		{
			(*pLower)++;
		}
		else if (*a >= 'A' && *a <= 'Z')
		{
			(*pUpper)++;
		}
		*a++;
	}
}

int main()
{
	int len, upper, lower;
	char a[100];
	scanf_s("%[^\n]", a, 100);
	analyze(a,&len,&upper,&lower);
	printf("len=%d\nupper=%d\nlower=%d\n", len, upper, lower);
}