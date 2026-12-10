#include <stdio.h>
#include <stdlib.h>

int Arr[100];
int Top = -1;

void push (int val)
{
	if ( Top == 99 ) 
	{
		printf("\nOverflow\n");
		return ;
	}
	Top++;
	Arr[Top] = val;
	printf("\n%d Pushed\n", val);
}

void pop()
{
	if ( Top == -1 )
	{
		printf("\nUnderflow\n");
		return ;
	}
	int val = Arr[Top];
	Top--;
	printf("\n%d popped\n", val);
}

void display()
{
	if ( Top == -1 )
	{
		printf("\nStack is empty\n");
		return;
	}
	for (int top = Top; top > -1; top--)
	{
		printf("%d\n", Arr[top]);
	}
}


int main()
{
	int choice, val;

	printf("\n----------------------Stack Using Array--------------------------\n");

	while(1)
	{
		printf("\n1.Push   2.Pop   3.Display   4.Exit\n");
		printf("Enter choice : ");
		scanf("%d", &choice);

		switch(choice)
		{
			case 1 : printf("\nEnter the value : ");
				 scanf("%d", &val);
				 push(val);
				 printf("\n-----------------------------------------------------------\n");
				 break;

			case 2 : pop();
				 printf("\n-----------------------------------------------------------\n");
				 break;

			case 3 : display();
				 printf("\n-----------------------------------------------------------\n");
				 break;

			case 4 : printf("\nExiting...\n");
				 exit(1);

		}
	}
	return 1;
}
