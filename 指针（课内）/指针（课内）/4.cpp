/*

#include<stdio.h>
void month_day(int year, int yearday, int* pmonth, int* pday)
{
    // 平年每个月的天数
    int days[12] = { 31,28,31,30,31,30,31,31,30,31,30,31 };
    int month = 1;

    // 判断闰年：闰年2月多1天
    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
    {
        days[1] = 29;
    }

    // 逐月减天数，直到剩下的天数不够一个月
    while (yearday > days[month - 1])
    {
        yearday -= days[month - 1];
        month++;
    }

    // 把结果存回指针指向的变量
    *pmonth = month;
    *pday = yearday;

}
int main()
{
	int Year,Yearday, Month, Day;
	scanf_s("%d %d", &Year, &Yearday);
	month_day(Year, Yearday, &Month, &Day);
	printf("%d-%d-%d", Year, Month, Day);
}*/