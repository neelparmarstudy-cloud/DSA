#include <stdio.h>
#include <conio.h>
#include <malloc.h>
struct node
{
    int data;
    struct node *link;
} *first, *save,*add,*new_node,*pred;
void insert_before(int);
void display(void);
int ch, x;
void main()
{
    while (1)
    {
        printf("\n-----LINKED LIST----------\n");
        printf("1. Insert After addtion\n2. Insert Before addtion\n3. Display\n4. Exit");
        printf("\nEnter your choice (1-3)..");
        scanf("%d", &ch);
        switch (ch)
        {
        case 1:
            printf("\nEnter value...");
            scanf("%d", &x);
            printf("\nEnter addtion value...");
            scanf("%d", &add);
            //insert_after(x);
            break;
        case 2:
            printf("\nEnter value...");
            scanf("%d", &x);
            printf("\nEnter addtion value...");
            scanf("%d", &add);
            insert_before(x);
            break;
        case 3:
            display();
            break;
        case 4:
            exit(0);
        default:
            printf("\n Enter valid choice..");
        }
        getch();
    }
}
void insert_before(int x)
{
    new_node = (struct node *)malloc(sizeof(struct node));
    if (new_node == NULL)
    {
        printf("\n Memory Full..");
        return;
    }
    new_node->data = x;
    new_node->link = NULL;
    if (first == NULL)
    {
        first = new_node;
        return;
    }
    save = first;
    while (save != add && save->link != NULL)
    {   pred=save;
        save = save->link;
    }
    pred->link=new_node;
    save=save->link;
    return;
}
void display(void)
{
    if (first == NULL)
    {
        printf("\n List is empty...");
        return;
    }
    save = first;
    while (save != NULL)
    {
        printf("\n-----------------------\n");
        printf("\n DATA = %d", save->data);
        printf("\n LINK = %d", save->link);
        printf("\n Add of Node=%d", save);
        save = save->link;
    }

    getch();
    return;
}