#include<stdio.h>
int n,top1=-1,top2=-1;
	
void PUSH(int stack[],int *top,int item)
{
	if (*top==n-1)
	{
		printf("Queue Overflow.");
		return;
	}
	(*top)++;
	stack[*top]=item;
	
}
int POP(int stack[],int *top)
{
	if(*top==-1)
	{
		printf("Queue Underflow.");
	}
	else
	{
		int item=stack[*top];
		(*top)--;
		return item;
	}
}
	

void Enqueue(int stack1[], int *top)
{
	if (*top==n-1)
	{
		printf("Queue Overflow.");
	}
	else
	{
		int item;
		printf("Enter Data: ");
		scanf("%d",&item);
		PUSH(stack1,top,item);
	}
}
void Dequeue(int stack1[],int stack2[],int*top1,int*top2)
{
	if(*top1==-1 && *top2==-1)
	{
		printf("Queue Underflow.");
	}
	else
	{
		int temp;
		if(*top2==-1)
		{
			while(*top1!=-1)
			{
				temp=POP(stack1,top1);
				PUSH(stack2,top2,temp);
			}
		}
		temp=POP(stack2,top2);
		printf("The Dequeued Element is: %d",temp);
	}
}
void Peek(int stack1[],int stack2[],int top1,int top2)
{
	if(top1==-1 && top2==-1)
	{
		printf("Queue is empty.");
	}
	else if(top2!=-1)
	{
		printf("The Front of Queue is: %d",stack2[top2]);

	}
	else
	{
		printf("The Front of Queue is: %d", stack1[0]);
	}
}
main()
{
	int ch;
	printf("Enter Queue Size: ");
	scanf("%d",&n);
	int stack1[n],stack2[n];                                                                                           
	start:
	printf("\n___________________________________________________________\n");
	printf("Select Operation:\n1. Enqueue\n2. Dequeue\n3. Peek\n4. Exit\nEnter your choice: ");
	scanf("%d",&ch);
	switch(ch)
	{
		case 1:
			Enqueue(stack1,&top1);
			goto start;		
		case 2:
			Dequeue(stack1,stack2,&top1,&top2);
			goto start;
		case 3:
			Peek(stack1,stack2,top1,top2);
			goto start;
		default:
			printf("Program Ends\n -Thank You!-");
			break;
	}
	return 0;
	
}
