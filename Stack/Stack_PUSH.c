#include <stdio.h>
// Push stack Array
int main()
{
    printf("Enrollment:236090307097.\n");
    printf("Name:Parmar Neel.Jayeshbhai.\n\n");

    printf("---------------------\n");
    printf(" Stack Push:\n");
    printf("---------------------\n");

    int top=-1;
    int value;
    int size=6;
    printf("enter element to insert:");
    scanf("%d",&value);

    char s[size];
    if (top>=size-1){
        printf("stack is overflow");
    }
    else{
    top=top+1;
    s[top]=value;
      printf("element inserted");
    }
    
}