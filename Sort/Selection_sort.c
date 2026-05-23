#include <stdio.h>
#include<conio.h>
void selection_sort();
int a[50], n;
void main()
{
	int i;
	int PASS, MIN_INDEX, I, temp;
	printf("\nEnter size of an array: ");
	scanf("%d", &n);
	printf("\nEnter elements of an array:\n");
	for(i=0; i<n; i++)
		scanf("%d", &a[i]);
	printf("\n\nAfter sorting:\n");
	for(i=0; i<n; i++)
		printf("\n%d", a[i]);
	getch();
}
void selection_sort()
{
	int PASS, MIN_INDEX, I, temp;
	for (PASS=0; PASS<n; PASS++)
	{
		MIN_INDEX = PASS;
		for(I=PASS+1; I<n; I++)
		{
			if (a[I] < a[MIN_INDEX])
				MIN_INDEX = I;
		}
		temp = a[PASS];
		a[PASS] = a[MIN_INDEX];
		a[MIN_INDEX] = temp;
	}
}
