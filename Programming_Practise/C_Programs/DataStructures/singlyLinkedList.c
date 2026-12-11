#include <stdio.h>
#include <stdlib.h>


struct node
{
	int data;
	struct node* next;
};

int insert(struct node** head, int data)
{
	if ((*head) == NULL)
	{
		(*head) = malloc(sizeof(struct node));
		(*head)-> data = data;
		(*head)-> next = NULL;
		return 1;
	}
	struct node* temp = (*head);
	for ( ; temp-> next != NULL; temp = temp-> next);
	struct node* tnode = malloc(sizeof(struct node));
	temp-> next = tnode;
	tnode-> data = data;
	tnode-> next = NULL;
	return 1;
}

int insertNodeAt(struct node** head, int data, int pos)
{
	struct node* temp;
	if (pos == 1)
	{
		temp = malloc(sizeof(struct node));
		temp-> data = data;
		temp-> next = (*head);
		(*head) = temp;
		return 1;		
	}
	temp = (*head);
	for (int i = pos; i > 2; i--)
	{
		temp = temp-> next;
	}
	if (temp == NULL) return 0;
	struct node* tnode = malloc(sizeof(struct node));
	tnode-> data = data;
	tnode-> next = temp-> next;
	temp-> next = tnode;
	return 1;

}

int delete(struct node** head, int data)
{
	struct node* temp = (*head);
	if (temp-> data == data)
	{
		(*head) = temp-> next;
		free(temp);
		return 1;
	}
	for ( ; temp != NULL; temp = temp-> next)
	{
		if ((temp-> next)-> data == data)
		{
			struct node* temp2 = temp-> next;
			temp-> next = temp2-> next;
		        free(temp2);
			return 1;	
		}
	}
	return 0;

}

void display(struct node* head)
{
	printf("\n");
	for ( ; head != NULL; head = head-> next)
	{
		printf("%d->", head->data);
	}
	printf("\n");
}

void reverse(struct node** head)
{
	struct node *prev=NULL, *curr=NULL, *post=NULL;
	prev = (*head);//prev points to head (first node)
		       //
	curr = prev-> next;//curr points to second node
	prev-> next = NULL;
	for ( ; curr != NULL ; )
	{//curr points to ith node, post points to (i+1)th node,prev points to (i-1)th node
		post = curr-> next;
		curr-> next = prev;
		prev = curr;
		curr = post;
		//if(prev==NULL )fprintf(stderr,"prev null %d\n",i);
		//if(curr==NULL )fprintf(stderr,"curr null %d\n",i);
		//if(post==NULL )fprintf(stderr,"post null %d\n",i);
	}
	(*head) = prev;	
}

int main()
{
	struct node* head;
	int choice, val, pos;

	while(1)
	{
		printf("\n--------------------------singly linkedlist-------------------------------\n");
		printf("1.Insert  2.InsertAtPos  3.Delete   4.Display   5.Reverse   6.Exit\n");
		printf("Enter your Choice : ");
		scanf("%d", &choice);

		switch(choice)
		{
			
			case 1 : printf("enter the value : ");
				 scanf("%d", &val);
				 if ( insert(&head,val) == 1 ) printf("insertion success\n");
				 else printf("insertion failed\n");
				 printf("\n---------------------------------------------------------------------------\n");
				 break; 

			case 2 : if (head == NULL)
				 {
					 printf("\nLinkedlist is empty\n");
					 break;
				 }
				 printf("enter the value : ");
				 scanf("%d", &val);
				 printf("position of insertion : ");
				 scanf("%d", &pos);
				 if ( pos < 1) { printf("\nenter a valid position\n"); break; }  
				 if ( insertNodeAt(&head,val,pos) == 1 ) printf("insertion success at pos : %d\n", pos);
				 else printf("insertion failed\n");
				 printf("\n-----------------------------------------------------------------------------\n");
				 break;

			case 3 : if (head == NULL)
				 {
					printf("\nLinkedlist is empty\n");
					break;
				 }
				 printf("enter the value to be deleted : ");
				 scanf("%d",&val);
				 if ( delete(&head,val) == 1 ) printf("deletion success\n");
				 else printf("deletion failed\n");
				 printf("\n----------------------------------------------------------------------------\n");
				 break;

			case 4 : printf("\n----------------------------Display LinkedList------------------------------\n");
				 if (head == NULL)
				 {
					 printf("\nLinkedlist is empty\n");
					 break;
				 }
				 display(head);
				 printf("\n----------------------------------------------------------------------------\n");
				 break;
			
			case 5 : printf("\n----------------------------Reverse LinkedList------------------------------\n");
				 if (head == NULL)
				 {
					 printf("\nLinkedlist is empty\n");
					 break;
				 }
				 reverse(&head);
				 printf("\n----------------------------------------------------------------------------\n");
				 break;

			case 6 : printf("Exiting...\n");
				 printf("\n----------------------------------------------------------------------------\n");
				 exit(0);

		}
		
	}			
	return 0;
}
