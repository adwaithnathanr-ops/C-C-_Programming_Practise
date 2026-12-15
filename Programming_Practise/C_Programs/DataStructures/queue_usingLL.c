#include <stdio.h>
#include <stdlib.h>

struct node
{
	int data;
	struct node* next;
}*FRONT = NULL, *BACK = NULL;


void enqueue(int val)
{
	if ( BACK == NULL )
	{
		BACK = malloc(sizeof(struct node));
		BACK-> data = val;
		BACK-> next = NULL;
		FRONT = BACK;
		printf("\nEnqeued %d \n", val);
		return;
	}
	struct node* temp = malloc(sizeof(struct node));
	if ( temp == NULL )
	{
		printf("\nQueue overflow\n");
		return;
	}
	temp-> data = val;
	temp-> next = NULL;
	BACK-> next = temp;
	BACK = temp;
	printf("\nEnqueued %d \n", val);

}

void dequeue()
{
	if ( FRONT == NULL )
	{
		printf("\nQueue is empty\n");
		return;
	}
	if ( FRONT == BACK )
	{
		int val = FRONT-> data;
		free(FRONT);
		FRONT = BACK = NULL;
		printf("\nDequeued %d \n", val);
		return;
	}
	int val = FRONT-> data;
	struct node* temp = FRONT;
	FRONT = FRONT-> next;
	free(temp);
	printf("\nDequeued %d \n", val);
}

void display()
{
	if( FRONT == NULL)
	{
		printf("\nQueue is empty\n");
		return;
	}
	struct node* temp = FRONT;
	for ( ; temp != NULL; temp = temp-> next)
	{
		printf("%d-> ", temp-> data);
	}

}

int main()
{
	int choice, val;

	printf("\n-----------------Queue using Linkedlist--------------------\n");

	while(1)
	{
		printf("\n1.Enqueue   2.Dequeue   3.Display   4.Exit\n");
		printf("\nChoose an option : ");
		scanf("%d", &choice);

		switch(choice)
		{
			case 1 : printf("\nEnter the value : ");
				 scanf("%d", &val);
				 enqueue(val);
				 printf("\n------------------------------------------------------\n");
				 break;

			case 2 : dequeue();
				 printf("\n------------------------------------------------------\n");
				 break;

			case 3 : display();
				 printf("\n------------------------------------------------------\n");
				 break;

			case 4 : exit(1);
		}

	}
	return 1;

}
