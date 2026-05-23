#include <stdio.h>
int main()
{
    int f = 3;
    int r = 6;
    char Q[6] = {10, 20, 30, 40, 50, 60};
redo:
    if (f == r == -1)
    {
        printf("Overflow");
        return 0;
    }
    int value;
    value = Q[f];
    if (f == r)
    {
        f = -1;
        r = -1;
    }
    else
    {
        f = f + 1;
    }
    printf("delete value is:%d", value);
    int ch;
    printf("\nenter 1 for delete one more value:");
    scanf("%d", &ch);
    if (ch == 1)
    {
        goto redo;
    }
    return 0;
}