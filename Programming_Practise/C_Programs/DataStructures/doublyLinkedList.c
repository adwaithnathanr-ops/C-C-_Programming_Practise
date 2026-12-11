#include <stdio.h>
#include <stdlib.h>

struct node
{
	struct node* prev;
	int data;
	struct node* next;
};

int insert (struct node** head, struct node** back, int val)
{
	if ( (*head) == NULL )
	{
		(*head) = malloc(sizeof(struct node));
		(*head)-> data = val;
		(*head)-> prev = NULL;
		(*head)-> next = NULL;
		(*back) = (*head); 
		return 1;
	}
	
	struct node* temp = (*head);
	for ( ; temp-> next != NULL; temp = temp-> next);
	
	struct node* tnode = malloc(sizeof(struct node));
	tnode-> data = val;
	tnode-> prev = temp;
	tnode-> next = NULL;
	temp-> next = tnode;
	(*back) = tnode;
	return 1;
}

int insertAt (struct node** head, struct node** back, int val, int pos)
{
	struct node* temp = NULL;
	if (pos == 1)
	{
		temp = malloc(sizeof(struct node));
		temp-> data = val;
		temp-> prev = NULL;
		(*head)-> prev = temp;
		temp-> next = (*head);
		(*head) = temp;
		return 1;
	}

	temp = (*head);
	for ( int i = pos; i > 2; i-- )
	{
		temp = temp-> next;
		if ( temp == NULL )
			return 0;
	}
	struct node* tnode = malloc(sizeof(struct node));
	tnode-> data = val;
	tnode-> prev = temp;
	tnode-> next = temp->next;
	temp-> next = tnode;
	if ( tnode-> next == NULL )
		(*back) = tnode;
	else
		(tnode-> next)-> prev = tnode;
	
	return 1;

}

int delete (struct node** head, struct node** back, int val)
{
	struct node* temp = (*head);
	if ( temp-> data == val)
	{
		(*head) = temp-> next;
		temp = temp-> next;
		free(temp-> prev);
		temp-> prev = NULL;
		return 1;
	}

	for ( ; temp != NULL ; temp = temp-> next)
	{
		if (temp-> data == val)
		{
			if (temp-> next == NULL)
			{
				(*back) = temp-> prev;
				temp->prev = NULL;
				(*back)-> next = NULL;
				free((*back)->next);
				return 1;
			}
			(temp-> prev)-> next = temp->next;
			(temp-> next)-> prev = temp-> prev;
			temp-> next = NULL;
			temp-> prev = NULL;
			free(temp);
			return 1;
		}	
	}
	return 0;
}

void display (struct node* head, struct node* back, int choice)
{
	if ( choice == 0 )
	{
		printf("<-");
		for ( ; head->next != NULL ; head = head-> next)
		{
			printf("%d<->", head-> data);
		}
		printf("%d->", head-> data);
		printf("\n-------------------------------------------------------\n");		
	}
	else
	{
		printf("<-");
		for ( ; back->prev != NULL ; back = back-> prev)
		{
			printf("%d<->", back-> data);
		}
		printf("%d->", back-> data);
		printf("\n-------------------------------------------------------\n");
	}
}

void reverse (struct node** head, struct node** back)
{
	struct node* temp = (*head);
	struct node* temp2 = NULL;
	for ( ; temp != NULL ; temp = temp-> prev)
	{
		temp2 = temp-> prev;
		temp-> prev = temp-> next;
		temp-> next = temp2;
	}
	temp2 = (*head);
	(*head) = (*back);
	(*back) = temp2;
}

int main()
{
	struct node *head, *back;
	int val, pos;

	printf("------------------------doubly linkedlist-----------------------");
	while(1)
	{
		printf("\n1.Insert   2.InsertAtPos   3.Delete   4.Display   5.Reverse   6.Exit\n");
		printf("Enter choice : ");
	        int choice;
		scanf("%d", &choice);
		
		switch(choice)
		{
			
			case 1 : printf("enter value : ");
				 scanf("%d", &val);
				 if (insert(&head, &back, val) == 1) printf("\nInsertion success\n");
				 else printf("\nInsertion failed\n");
				 printf("\n-------------------------------------------------------------\n");
				 break;

			case 2 : if (head == NULL)
				 {
					 printf("\nList is empty\n");
					 break;
				 }
				 printf("enter value : ");
				 scanf("%d", &val);
				 printf("enter pos : ");
				 scanf("%d", &pos);
				 if (insertAt(&head, &back, val, pos) == 1) printf("\nInserted at pos %d\n", pos);
				 else printf("\nInsertion failed");
				 printf("\n-------------------------------------------------------------\n");
				 break;

			case 3 : if (head == NULL)
				 {
					 printf("\nList is empty\n");
					 break;
				 }
				 printf("enter the value to be deleted : ");
				 scanf("%d", &val);
				 if (delete(&head, &back, val) == 1) printf("\nDeletion success\n");
				 else printf("\nDeletion failed\n");
				 printf("\n-------------------------------------------------------------\n");
				 break;

			case 4 : if (head == NULL)
				 {
					 printf("\nList is empty\n");
					 break;
				 }
				 printf("\ndisplay from head : 0 , display from back : 1 \n");
			         printf("\nEnter your choice : ");
				 scanf("%d", &choice);	 
				 display(head, back, choice);
				 printf("\n-------------------------------------------------------------\n");
				 break;
			 		 
			case 5 : if (head == NULL)
				 {
					 printf("\nList is empty\n");
					 break;
				 }
				 reverse(&head,&back);
				 printf("\nReversed\n");
				 printf("\n-------------------------------------------------------------\n");
				 break;

			case 6 : printf("\nExiting...\n");
				 exit(1);
		}

	}

}
