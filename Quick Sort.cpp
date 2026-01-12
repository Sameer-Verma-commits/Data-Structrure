#include<stdio.h>
void swap(int A[],int i,int j)
{
	int temp=A[i];
	A[i]=A[j];
	A[j]=temp;
}

int partition(int A[],int low,int high)
{
	int i,j;
	i=low;
	j=high;
	int pivot=A[i];
	while(i<j)
	{
		while(A[i]<=pivot && i<high-1)
		{
			i++;
		}
		while(A[j]>=pivot && j>=low+1)
		{
			j--;
		}
		if (i<j)
		{
			swap(A,i,j);
		}
	}
	swap(A,j,low);
	return j;
}
void quick_sort(int A[],int low, int high)
{
	int loc;
	if(low<high)
	{
		loc=partition(A,low,high);
		quick_sort(A,low,loc-1);
		quick_sort(A,loc+1,high);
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
	quick_sort(A,0,n-1);
	printf("The Sorted Array in Acending Order is: ");
	for(i=0;i<n;i++)
	{
		printf("%d, ",A[i]);
	}
	return 0;
}
