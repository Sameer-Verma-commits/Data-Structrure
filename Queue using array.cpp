#include<stdio.h>
int F=-1,R=-1,n;
void Enqueue(int queue[])
{
	if (R==n-1)
	{
		printf("Queue Overflow.");
	}
	else if(F==-1 && R==-1)
	{
		R=F=0;
		printf("Enter Data: ");
		scanf("%d",&queue[R]);

	}
	else
	{
		R++;
		printf("Enter Data: ");
		scanf("%d",&queue[R]);
	}	
}

void Dequeue( int queue[])
{
	if(F==-1 && R==-1)
	{
		printf("Queue Underflow.");
	}
	else if(F==R)
	{
		printf("The Dequeue Element is: %d\n",queue[F]);
		F=R=-1;
	}
	else
	{
		printf("The Dequeue Element is: %d\n",queue[F]);
		F++;
	}
}

void Peek(int queue[])
{
	if(F==-1 && R==-1)
	{
		printf("Queue is empty.");
	}
	else
	{
		printf("The Front of Queue is: %d",queue[F]);
	}
}

main()
{
	int ch;
	printf("Enter Queue Size: ");
	scanf("%d",&n);
	int queue[n];
	start:
	printf("\n___________________________________________________________\n");
	printf("Select The Operation: \n1.Enqueue \n2.Dequeue \n3.Peek Queue \n4.Exit \nEnter Your Choice: ");
	scanf("%d",&ch);
	switch(ch)
	{
		case 1:
			Enqueue(queue);
			goto start;	
		case 2:
			Dequeue(queue);
			goto start;	
		case 3:
			Peek(queue);
			goto start;
		default:
			printf("Program Ends\n -Thank You!-");
			break;
	}
	return 0;
	
}
