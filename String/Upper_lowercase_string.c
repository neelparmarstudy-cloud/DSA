#include <stdio.h>
// upper to lowercase of string
int main()
{
    printf("Enrollment:236090307097.\n");
    printf("Name:Parmar Neel.Jayeshbhai.\n\n");

    printf("----------------------------------------\n");
    printf(" uppercase to lowercase of String:\n");
    printf("----------------------------------------\n");
    char str1[100];
    char str2[100];
    int i = 0;
    printf("Enter a string: ");
    gets(str1);
    while (str1[i] != '\0')
    {
        if (str1[i] >= 'A' && str1[i] <= 'Z')
        {
            str2[i] = str1[i] + 32;
            i = i + 1;
        }
        else
        {
            str2[i] = str1[i];
            i = i + 1;
        }
    }
    printf("resultant string:%s\n", str2);
    return 0;
}