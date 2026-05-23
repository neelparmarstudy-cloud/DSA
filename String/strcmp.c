#include <stdio.h>
#include <string.h>

int main()
{
    int i=0, flag = 0;
    char s1[50];
    char s2[50];
    gets(s1);
    gets(s2);

    int l1 = strlen(s1);
    int l2 = strlen(s2);

    if (l1 != l2)
    {
        flag = 1;
        printf("not same");
        return 0;
    }

    while (s1[i] != '\0')
    {
        if (s1[i] != s2[i])
        {
            flag = 1;
            printf("not same");
            break;
        }
        i++;
    }
    if (flag == 0)
    {
        printf("both are same");
    }
    return 0;
}
