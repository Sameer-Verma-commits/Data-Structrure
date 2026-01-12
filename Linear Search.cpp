#include<stdio.h>
void linear_search(int A[],int n)
{
	int found=0,i,num;
	printf("Enter the Number to be Searched: ");
	scanf("%d",&num);
	for(i=0;i<n;i++)
	{
		if(A[i]==num)
		{
			found=1;
			printf("The Element %d is found at position=%d",num,i+1);
			break;
		}
	}
	if(found==0)
	{
		printf("The Element %d does not exist in Array.",num);
	}
}
main()
{
	int i,n;
	printf("Enter Number of Element: ");
	scanf("%d",&n);
	int A[n];
	printf("Enter Array: ");
	for(i=0;i<n;i++)
	{
		scanf("%d,",&A[i]);
	}
	linear_search(A,n);
	return 0;
}
