/*#include<stdio.h>
int main()
{
	int a[5][4];
	int index_1 = 0, index_2 = 0;

	for (int i = 0;i < 5;i++)
	{
		for (int j = 0;j < 4;j++)
		{
			scanf_s("%d", &a[i][j]);
		}
	}

	for (int i = 0;i < 5;i++)
	{
		for (int j = 0;j < 4;j++)
		{
			if (a[i][j] > a[index_1][index_2])
			{
				index_1 = i;
				index_2 = j;
			}
		}
	}
	printf("最大值在%d行%d列\n", index_1+1, index_2+1);
	int index_3 = 0, index_4 = 0;
	for (int i = 0;i < 5;i++)
	{
		for (int j = 0;j < 4;j++)
		{
			if (a[i][j] < a[index_3][index_4])
			{
				index_3 = i;
				index_4 = j;
			}
		}
	}
	printf("最小值在%d行%d列\n", index_3+1, index_4+1);
}*/