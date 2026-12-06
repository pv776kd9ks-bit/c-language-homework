/*#include<stdio.h>

int day_of_year(int year, int month, int day)
{
    int tab[2][13] = {
        {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31},
        {0, 31, 29, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31}
    };

    int leap; 
    int i, sum = 0;

    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
        leap = 1;
    else
        leap = 0;

    for (i = 1; i < month; i++)
    {
        sum = sum + tab[leap][i];
    }
    sum = sum + day;

    return sum;
}

int main()
{
    int y, m, d, result;
    scanf_s("%d %d %d", &y, &m, &d);
    result = day_of_year(y, m, d);
    printf("%d\n", result);
    return 0;
}
*/