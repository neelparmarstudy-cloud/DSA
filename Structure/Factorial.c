#include <stdio.h>
int fact(int n)
{
    if (n == 0)
    {
        return 1;
    }
    else
    {
        int ans = n * fact(n - 1);
        return ans;
    }
}
int main()
{
    int n;
    printf("enter any number:");
    scanf("%d", &n);
    int answer = fact(n);
    printf("factorial of %d is :%d", n, answer);
}