/*#include<stdio.h>
int str_upper(char* s)
{
	int len=0;
	while (*s != '\0')
	{
		len++;
		if (*s >= 'a' && *s <= 'z')
		{
			*s = *s - 32;
		}
		s++;
	}
	return len;
}
int main()
{
	int len;
	char s[1000] = "hello";
	len=str_upper(s);
	printf("%d %s",len, s);
}*/