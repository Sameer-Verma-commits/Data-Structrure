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
	bubble_sort(A,n);
	printf("The Sorted Array in Acending Order is: ");
	for(i=0;i<n;i++)
	{
		printf("%d, ",A[i]);
	}
	return 0;
}
