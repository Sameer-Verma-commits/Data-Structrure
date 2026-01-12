#include<stdio.h>
int i,j,n;
void selection_sort(int A[], int n) 
{
   for(i=0;i<n;i++)
   {
   		int min=i;
   		//finding smallest element
   		for(j=i+1;j<n;j++)
   		{
   			if(A[j]<A[min])
			{
				min=j;
			}
		}
   		if(i!=min)
   		{
   			int temp=A[i];
			A[i]=A[min];
			A[min]=temp;	
		}
   }
}

main()
{
	printf("Enter Number of Element: ");
	scanf("%d",&n);
	int A[n];
	printf("Enter Array: ");
	for(i=0;i<n;i++)
	{
		scanf("%d,",&A[i]);
	}
	selection_sort(A,n);
	printf("The Sorted Array in Acending Order is: ");
	for(i=0;i<n;i++)
	{
		printf("%d, ",A[i]);
	}
	return 0;
}
