#include<stdio.h>
int i,j,n;
void bubble_sort(int A[], int n) 
{
   int temp;
   for (i = 0; i < n; i++) 
   {
      for (j = 0; j < n - i - 1; j++) 
      {
         if (A[j] > A[j + 1]) 
         {
            temp = A[j];
            A[j] = A[j + 1];
            A[j + 1] = temp;
         }
      }
   }
   	printf("The Sorted Array in Acending Order is: ");
	for(i=0;i<n;i++)
	{
		printf("%d, ",A[i]);
	}
}
void binary_search(int A[],int n)
{
	int found=0,i,num,mid,low=0,high=n-1;
	bubble_sort(A,n);
	printf("\nEnter the Number to be Searched: ");
	scanf("%d",&num);
	
	while(low<=high)
	{
		mid=(low+high)/2;
		if(A[mid]==num)
		{
			found=1;
			printf("The Element %d is found at position=%d",num,mid+1);
			break;
		}
		else if(A[mid]>num)
		{
			high=mid-1;
		}
		else
		{
			low=mid+1;
		}
	}
	if(low>high && found==0)
	{
		printf("The Element %d does not exist in Array.",num);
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
	

	binary_search(A,n);
}
