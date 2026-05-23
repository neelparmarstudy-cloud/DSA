#include <stdio.h>
// length of string
int main() {
    printf("Enrollment:236090307097.\n");
    printf("Name:Parmar Neel.Jayeshbhai.\n\n");

    printf("--------------------------------\n");
    printf(" Length of the String:\n");
    printf("--------------------------------\n");

    char str1[100];
    int length=0;
    int i=0;
    printf("Enter a string: ");
    gets(str1);
    while(str1[i]!='\0') {
        length++;
        i++;
    }

    printf("length of  string:%d\n",length);
    return 0;
}