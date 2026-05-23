#include <stdio.h>
struct student
{
    int en_roll;
    char name[20];
} s1, *p;
int main()

{
    p=&s1;
    printf("enter roll no:");
    scanf("%d",&p->en_roll);
    printf("enter name:");
    scanf("%s",&p->name);
    printf("\nenrollment no:%d",p->en_roll);
    printf("\nname:%s",p->name);
}