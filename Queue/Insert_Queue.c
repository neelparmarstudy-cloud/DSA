#include <stdio.h>
int main()
{
    char Q[5];
    int r = -1;
    int f = -1;
    int x;
redo:
    if (r >= 5 - 1)
    {
        printf("Overflow");
        return 0;
    }
    r = r + 1;
    printf("enter the value to insert:");
    scanf("%d", &x);
    Q[r] = x;
    if (f == -1)
    {
        f = 0;
    }
    int ch;
    printf("\nenter 1 to insert one more value:");
    scanf("%d", &ch);
    if (ch == 1)
    {
        goto redo;
    }
    return 0;
}