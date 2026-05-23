#include<stdio.h>
#include<conio.h>
int k[10],n;
void bubble_sort();		// function declaration
void main()
{
	int i;
	printf("How many elements you want to sort? : ");
	scanf("%d",&n);
	printf("\nEnter %d elements: ",n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&k[i]);
	}
	printf("\nData before sorting: ");
	for(i=0;i<n;i++)
	{
		printf("%4d",k[i]);
	}
	bubble_sort();	// function calling
	printf("\nData after sorting: ");
	for(i=0;i<n;i++)
	{
		printf("%4d",k[i]);
	}
	getch();
}
void bubble_sort()	//function definition
{
	int i,PASS,temp,LAST,EXCH;
	LAST = n;
	for(PASS=1;PASS<n;PASS++)
	{
		EXCH=0;
		for(i=0;i<LAST-PASS;i++)
		{
			if(k[i]>k[i+1])
			{
				temp=k[i];
				k[i]=k[i+1];
				k[i+1]=temp;
			}
		}
	}
}