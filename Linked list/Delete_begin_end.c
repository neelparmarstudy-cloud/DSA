#include <stdio.h>
#include <conio.h>
#include <process.h>
#include <malloc.h>

struct node
{
	int data;
	struct node *link;
} *first, *save, *new_node, *temp, *pred;

void insert(int);
void delete_first();
void delete_last(); // Function to delete the last node
void display(void);

void main()
{
	int ch, x;
	while (1)
	{
		printf("\n1. Insert\n2. Delete First\n3. Delete Last\n4. Display\n5. Exit.");
		printf("\nEnter your choice: ");
		scanf("%d", &ch);
		switch (ch)
		{
		case 1:
			printf("\nEnter value: ");
			scanf("%d", &x);
			insert(x);
			break;
		case 2:
			delete_first();
			break;
		case 3:
			delete_last(); // Case for deleting last node
			break;
		case 4:
			display();
			break;
		case 5:
			exit(0);
		default:
			printf("\nEnter valid choice.");
		}
	}
}

void insert(int x)
{
	new_node = (struct node *)malloc(sizeof(struct node));
	if (new_node == NULL)
	{
		printf("\nMemory Full.");
		return;
	}
	new_node->data = x;
	new_node->link = NULL;
	if (first == NULL)
	{
		first = new_node;
		return;
	}
	new_node->link = first;
	first = new_node;
	return;
}

void delete_first()
{
	if (first == NULL)
	{
		printf("\nList is Empty.\n");
		return;
	}
	temp = first;
	if (first->link == NULL)
	{
		first = NULL;
		free(temp);
		return;
	}
	first = first->link;
	temp->link = NULL;
	free(temp);
	return;
}

// Function to delete the last node
void delete_last()
{
	if (first == NULL)
	{
		printf("\nList is Empty.\n");
		return;
	}

	temp = first;

	// If there is only one node
	if (first->link == NULL)
	{
		first = NULL;
		free(temp);
		return;
	}

	// Traverse to the second last node
	while (temp->link->link != NULL)
	{
		temp = temp->link;
	}

	// Now temp is the second last node
	free(temp->link);  // Free the last node
	temp->link = NULL; // Set the second last node's link to NULL
}

void display(void)
{
	if (first == NULL)
	{
		printf("\nList is empty.");
		return;
	}
	save = first;
	while (save != NULL)
	{
		printf("\nDATA = %d", save->data);
		printf("\nLINK = %u", save->link);
		printf("\nAdd of Node = %u", save);
		save = save->link;
	}
	getch();
	return;
}