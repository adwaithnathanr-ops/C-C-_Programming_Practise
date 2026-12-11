#include <stdio.h>
#include <stdlib.h>

struct node
{
	int data;
	struct node* next;
};

struct node* TOP = NULL;

void push(int val)
{
	
	if (TOP == NULL)
	{
		TOP = malloc (sizeof(struct node));
		TOP-> data = val;
		TOP-> next = NULL;
		printf("\nPushed %d\n", val);
		return ;
	}
	struct node* temp = malloc (sizeof(struct node));
	if (temp == NULL)
	{
		printf("\nOverflow\n");
		return;
	}
	temp-> data = val;
	temp-> next = TOP;
	TOP = temp;
	printf("\nPushed %d\n", val);

}

void pop()
{
	if (TOP == NULL)
	{
		printf("\nUnderflow\n");
		return;
	}
	struct node* temp = TOP;
	TOP = TOP-> next;
	printf("\nPopped %d\n", temp->data);
	free(temp);
}

void display()
{
	if (TOP == NULL)
	{
		printf("\nStack is empty\n");
		return;
	}
	struct node* temp = TOP;
	for ( ; temp != NULL; temp = temp-> next)
	{
		printf("\n%d", temp-> data);
	}
}


int main()
{

	int choice, val;
	printf("--------------------Stack using LinkedLists----------------------");

	while(1)
	{
		printf("\n1.Push   2.Pop   3.Display   4.Exit\n");
		scanf("%d", &choice);

		switch(choice)
		{

			case 1 : printf("\nEnter the value : ");
				 scanf("%d", &val);
				 push(val);
				 printf("\n---------------------------------------------------\n");
				 break;

			case 2 : pop();
				 printf("\n---------------------------------------------------\n");
				 break;

			case 3 : display();
				 printf("\n---------------------------------------------------\n");
				 break;

			case 4 : exit(1);


		}

	}
}

