#include <stdio.h>
// concate of string
int main()
{
    printf("Enrollment:236090307097.\n");
    printf("Name:Parmar Neel.Jayeshbhai.\n\n");

    printf("-------------------------------\n");
    printf(" Concate two str in one:\n");
    printf("-------------------------------\n");

    char str1[100];
    printf("Enter a string1: ");
    gets(str1);
    char str2[100];
    printf("Enter a string2: ");
    gets(str2);
    char str3[100];
    int i = 0, j = 0, k = 0;
    while (str1[i] != '\0')
    {
        str3[k] = str1[i];
        i = i + 1;
        k = k + 1;
    }
    while (str2[j] != '\0')
    {
        str3[k] = str2[j];
        j = j + 1;
        k = k + 1;
    }
    str3[k] = '\0';
    printf("concated string:%s\n ", str3);
    return 0;
}