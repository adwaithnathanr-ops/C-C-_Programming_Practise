#include <stdio.h>
#include <stdlib.h>


int ARR[100];
int FRONT = -1;
int BACK = -1;

void enqueue(int val)
{
	if ( BACK == -1 )
	{
		FRONT++; BACK++;
		ARR[BACK] = val;
		return;
	}

	if ( BACK == 99 )
	{
		printf("\nQueue Overflow\n");
		return;
	}

	ARR[++BACK] = val;
	printf("\nEnqueued %d\n", val);

}

void dequeue()
{
	if ( BACK == -1 )
	{
		printf("\nQueue is empty\n");
		return;
	}
	if ( BACK == FRONT )
	{
		int val = ARR[FRONT];
		BACK = FRONT = -1;
		printf("\nDequeued %d\n", val);
		return;
	}
	int val = ARR[FRONT];
	FRONT++;
	printf("\nDequeued %d\n", val);
}

void display()
{
	if ( FRONT == -1 )
	{
		printf("\nQueue is empty\n");
		return;
	}
	int front = FRONT;
	for ( ; front <= BACK; front++)
	{
		printf("%d  ", ARR[front]);
	}
}


int main()
{
	int choice, val;

	printf("\n---------------------Queue using Array----------------------\n");

	while(1)
	{
		printf("\n1.Enqueue   2.Dequeue   3.Display   4.Exit\n");
		printf("\nEnter choice : ");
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

			case 4 : exit(0);

		}

	}

	return 0;
}
