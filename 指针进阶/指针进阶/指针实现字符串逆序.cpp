/*#include<stdio.h>
void reverse(char* s)
{
	char* left = s, * right = s;
	while (*right != '\0')
	{
		*right++;
	}
	*right--;
	while (left < right)
	{
		char temp;
		temp = *left;
		*left = *right;
		*right = temp;
		*left++;
		*right--;
	}
}
int main()
{
	char s[100];
	scanf_s("%s", s,100);
	reverse(s);
	printf("%s", s);
}*/