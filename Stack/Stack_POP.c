#include <stdio.h>
// Pop stack Array
int main()
{
    printf("Enrollment:236090307097.\n");
    printf("Name:Parmar Neel.Jayeshbhai.\n\n");

    printf("---------------------\n");
    printf(" Stack Pop:\n");
    printf("---------------------\n");

    int top = 5;
    int num;
    int size = 6;
    char s[6] = {2, 5, 6, 7, 5, 1};
    if (top <= -1)
    {
        printf("stack is underflow");
    }
    else
    {
        num = s[top];
        top = top - 1;
        printf("pop element is:%d\n", num);
    }
}