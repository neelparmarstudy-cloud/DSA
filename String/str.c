#include <stdio.h>

#define max 5
char pr[max][10];
int bt[max];
int at[max];
int ct[max];
int tat[max];
int wt[max];
int size, j, z, gc;
float avgtat = 0;
float avgwt = 0;
void input();
int main()
{
    input();
    return 0;
}
void input()
{
    int size;
back:
    printf("enter the number of process:");
    scanf("%d", &size);
    if (size > max)
    {
        printf("Error limit is exceed");
        goto back;
    }
    printf("\nenter name of process:\n");
    for (int i = 0; i < size; i++)
    {
        printf("enter process name:");
        scanf("%s",pr[i]);
    }
    printf("\n\nInput arrival time:\n");
    for (int i = 0; i < size; i++)
    {   printf("enter arrival time for %s:",pr[i]);
        scanf("%d", &at[i]);
    }

    printf("\n\nInput burst time:\n");
    for (int i = 0; i < size; i++)
    {   printf("enter burst time for %s:",pr[i]);
        scanf("%d", &bt[i]);
    }
}