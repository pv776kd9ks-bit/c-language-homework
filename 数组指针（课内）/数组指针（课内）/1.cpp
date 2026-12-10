/*#include<stdio.h>
void bubbleSort(int arr[], int n)
{
	int i, j, temp;
	for (i = 0;i < n-1;i++)       
	{
		for (j = 0;j < n-1-i;j++)
		{
			if (*(arr + j) > *(arr + 1 + j))
			{
				temp = *(arr + j);          
				*(arr + j) = *(arr + j + 1); 
				*(arr + j + 1) = temp;      
			}
			
		}
	}
}
int main()
{
	int n;
	scanf_s("%d", &n);
	int a[100];
	for (int i = 0;i < n;i++)
	{
		scanf_s("%d", a+i);
	}
	bubbleSort(a, n);
	for (int i = 0;i < n;i++)
	{
		printf("%d", a[i]);
	}
}

*/