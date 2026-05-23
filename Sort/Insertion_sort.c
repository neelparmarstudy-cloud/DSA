#include<stdio.h>
#include<conio.h>
void main()
{
	int A[15], i, KEY, j, n;
	printf("How many elements: ");
	scanf("%d",&n);
	printf("\nEnter %d data: ",n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&A[i]);
	}
	i=1;
	while(i<n)
	{
		KEY = A[i];
		j = i - 1;
		while(j >= 0 && KEY < A[j])
		{
			A[j+1] = A[j];
			j--;
		}
		A[j+1] = KEY;
		i++;
	}
	printf("\n\nAfter sorting: \n");
	for(i=0;i<n;i++)
	{
		printf("%4d",A[i]);
	}
	getch();
}
