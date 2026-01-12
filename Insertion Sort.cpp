#include<stdio.h>
int i,j,n;
void insertion_sort(int A[], int n) 
{
   for(i=1;i<n;i++)
   {
   		int temp=A[i];
   		j=i-1;
   		while(j>=0 && A[j]>temp)
   		{
   			A[j+1]=A[j];
   			j--;
		}
		A[j+1]=temp;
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
	insertion_sort(A,n);
	printf("The Sorted Array in Acending Order is: ");
	for(i=0;i<n;i++)
	{
		printf("%d, ",A[i]);
	}
	return 0;
}
