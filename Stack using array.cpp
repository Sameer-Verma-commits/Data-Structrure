#include<stdio.h>
int n,top=-1;

void PUSH(int stack[])
{
	if (top==n-1)
	{
		printf("Stack Overflow.");
	}
	else
	{	
		top++;
		printf("Enter Data: ");
		scanf("%d",&stack[top]);

	}
}
void POP(int stack[])
{
	if(top==-1)
	{
		printf("Stack Underflow.");
	}
	else
	{	
		printf("The POP Element is: %d",stack[top]);
		top--;

	}
}
void PEEK(int stack[])
{
	if(top==-1)
	{
		printf("Stack is empty.");
	}
	else
	{
		printf("The Top of Stack is: %d",stack[top]);

	}
}

main()
{
	int ch;
	printf("Enter Stack Size: ");
	scanf("%d",&n);
	int stack[n];
	start:
	printf("\n___________________________________________________________\n");
	printf("Select The Operation: \n1.PUSH \n2.POP \n3.Peek Stack \n4.Exit \nEnter Your Choice: ");
	scanf("%d",&ch);
	switch(ch)
	{
		case 1:
			PUSH(stack);
			goto start;		
		case 2:
			POP(stack);
			goto start;
		case 3:
			PEEK(stack);
			goto start;
		default:
			printf("Program Ends\n -Thank You!-");
			break;
	}
	return 0;
	
}
