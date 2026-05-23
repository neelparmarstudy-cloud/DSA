#include<stdio.h>
#include<conio.h>
#include<malloc.h>
struct node
{
	int data;
	struct node *link;
}*first,*save,*new_node,*temp,*pred;
void insert(int);
void search(int);
void display(void);
void main()
{
	int ch,x;
	while(1)
	{
		printf("\n-----LINKED LIST----------\n");
		printf("1. Insert\n2. Search\n3. Display\n4. Exit.");
		printf("\nEnter your choice..");
		scanf("%d",&ch);
		switch(ch)
		{
			case 1:
				printf("\nEnter value...");
				scanf("%d",&x);
				insert(x);
				break;
			case 2: printf("Enter Value to be searched..");
				scanf("%d",&x);
				search(x);
				break;
			case 3: display();
				break;
			case 4:
				exit(0);
			default: printf("\n Enter valid choice..");
		}
	}
}
void insert(int x)
{
	new_node=(struct node *)malloc(sizeof(struct node));
	if(new_node==NULL)
	{
		printf("\n Memory Full..");
		return;
	}
	new_node->data=x;
	new_node->link=NULL;
	if(first==NULL)
	{
		first=new_node;
		return;
	}
	new_node->link=first;
	first=new_node;
	return;
}
void search(int x)
{
	int pos;
	if(first==NULL)
	{
		printf("\nList is Empty...");
		return;
	}
	pos=1;
	save=first;
	while(save->data!=x && save->link!=NULL)
	{
			save=save->link;
			pos=pos+1;
	}
	if(save->data==x)
	{
		printf("\nNode Found at pos %d",pos);
	}
	else
	{
		printf("\n Node not found");
	}
	return;
}
void display(void)
{
	if(first==NULL)
	{
		printf("\n List is emplty...");
		return;
	}
	save=first;
	while(save!=NULL)
	{
		printf("\n-----------------------\n");
		printf("\n DATA = %d",save->data);
		printf("\n LINK = %u",save->link);
		printf("\n Add of Node=%u",save);
		save=save->link;
	}

	getch();
	return;
}