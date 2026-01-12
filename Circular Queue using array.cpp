#include<stdio.h>
int F=-1,R=-1,n;
void enqueue(int queue[],int n)
{
	int d;
	if (F==0&&R==n-1 || F==R+1)
	{
		printf("Queue Overflow.");
	}
	else
	{
		printf("Enter Data: ");
		scanf("%d",&d);
		if (F==-1)
		{
			F=R=0;
			queue[R]=d;
		}
		else
		{
			R=(R+1)%n;
			queue[R]=d;
		}
	}
}

void dequeue(int queue[],int n)
{
	if(F==-1)
	{
		printf("Queue Underflow.");
	}
	else
	{	printf("The Dequeue Element is: %d",queue[F]);
		if(F==R)
		{
			F=R=-1;
		}
		else
		{
			F=(F+1)%n;
		}
	}
}
void peek(int queue[],int n)
{
	if(F==-1)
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
        enqueue(queue,n);
        goto start;
      case 2:
        dequeue(queue,n);
        goto start;
      case 3:
        peek(queue,n);
        goto start;
      default:
    	printf("Program Ends\n -Thank You!-");
        break;
                
   }
   return 0;
}
