#include <stdio.h>
#include <stdlib.h>

struct node
{
	int data;
	struct node *left, *right;
};

 struct node* insert(int data, struct node* head)
{
	if (head == NULL)
	{
		head = malloc( sizeof(struct node));
		head->data = data;
		head->left = head->right = NULL;
	        return head;
	}
	if ( data > head->data)
	{
		head->right = insert (data, head->right);
	}
	if (data <= head->data )
	{
	 	head->left = insert (data, head->left);
	}	

	return head;
}	

void inorder ( struct node* head)
{
	if (head->left != NULL)
		inorder (head->left);
       	printf("%d", head->data);
	if (head->right != NULL)
		inorder (head->right);	
}

int main()
{
	struct node* head;
	int data;

	while( scanf("%d", &data) != EOF )
	{
		head = insert (data, head);
	}	
	inorder(head);
	return 0;
}
