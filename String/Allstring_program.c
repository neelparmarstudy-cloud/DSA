#include <stdio.h>
#include <string.h>
int main()
{
    char s1[100];
    char s2[100];
lable:
    printf("\nstring operations:\n");
    printf("\n(1)string Length.\t\t(6) string Reverse.\n");
    printf("(2)string Copy.\t\t\t(7) string Insert.\n");
    printf("(3)string Concate.\t\t(8) string Delete.\n");
    printf("(4)string Compare.\t\t(9) string Substring.\n");
    printf("(5)string Append.\t\t(10) string Upper & Lowercase.\n");
    int no = 0;
    printf("enter any number from (1-10):");
    scanf("%d", &no);
    switch (no)
    {
    case 1:
    {

        printf("enter the  First String:");
        scanf("%s", &s1);
        int length = 0;
        int i = 0;
        while (s1[i] != '\0')
        {
            length++;
            i++;
        }
        printf("Length of the String:%d\n", length);
        goto lable;
        break;
    }
    case 2:
    {
        printf("enter the  First String:");
        scanf("%s", &s1);
        char str2[50];
        int i = 0;
        while (s1[i] != '\0')
        {
            str2[i] = s1[i];
            i++;
        }
        str2[i] = '\0';
        printf("Copied String:%s\n", str2);
        goto lable;
        break;
    }
    case 3:
    {
        printf("enter the  First String:");
        scanf("%s", &s1);
        printf("enter the  Second String:");
        scanf("%s", &s2);
        char str3[50];
        int i = 0, j = 0, k = 0;
        while (s1[i] != '\0')
        {
            str3[k] = s1[i];
            k++;
            i++;
        }
        str3[k]=' ';
        k++;
        while (s2[j] != '\0')
        {
            str3[k] = s2[j];
            k++;
            j++;
        }
        str3[k] = '\0';
        printf("Concated String:%s\n", str3);
        goto lable;
        break;
    }
    case 4:
    {
        printf("enter the  First String:");
        scanf("%s", &s1);
        printf("enter the  Second String:");
        scanf("%s", &s2);
        int i = 0, flag = 0;
        int l1 = strlen(s1);
        int l2 = strlen(s2);
        if (l1 != l2)
        {
            flag = 1;
            printf("Both string are not equal.");
            break;
        }
        while (s1[i] != '\0')
        {
            if (s1[i] != s2[i])
            {
                flag = 1;
                printf("Both string are not equal.");
                break;
            }
            i++;
        }
        if (flag == 0)
        {
            printf("Both string are same\n");
        }
        goto lable;
        break;
    }
    case 5:
    {
        printf("enter the  First String:");
        scanf("%s", &s1);
        printf("enter the  Second String:");
        scanf("%s", &s2);
        int i = 0,j=0;
        while (s1[i] != '\0')
        {
            i++;
        }
        s1[i]=' ';
        i++;
        while (s2[j] != '\0')
        {   s1[i]=s2[j];
            i++;
            j++;
        }
        s1[i]='\0';
        printf("Appended string :%s",s1);
        goto lable;
        break;
    }
    case 6:
    {
        printf("enter the  First String:");
        scanf("%s", &s1);
        char str2[100];
        int i = 0,j=0;
        while (s1[i] != '\0')
        {
            i++;
        }
        i=i-1;
        while (i>=0)
        {
            str2[j]=s1[i];
            i--;
            j++;
        }
        
        str2[j]='\0';
        printf("Reversed string :%s",str2);
        goto lable;
        break;
    }
    default:
        break;
    }
}