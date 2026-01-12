#include<stdio.h>
int i,j,k,n;
int largest(int A[],int n)
{
	int large=A[0];
	for (i=1;i<n;i++)
	{
		if(A[i]>large)
		{
			large=A[i];
		}
	}
	return large;
}

void radix_sort(int A[],int n)
{
	int digit=0,pass,rem,div=1;
	int bucket[10][n],bucket_count[10];
	int large=largest(A,n);
	while(large>0)
	{
		large/=10;
		digit++;
	}
	for(pass=0;pass<digit;pass++)
	{
		for(i=0;i<10;i++)
		{
			bucket_count[i]=0;
		}
		for (i=0; i<n; i++) 
		{
            rem = (A[i] / div) % 10;
            bucket[rem][bucket_count[rem]] = A[i];
            bucket_count[rem]++;
        }
		
		i=0;
		for(k=0;k<10;k++)
		{
			for(j=0;j<bucket_count[k];j++)
			{
				A[i]=bucket[k][j];
				i++;
			}
		}
		div*=10;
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
	radix_sort(A,n);
	printf("The Sorted Array in Acending Order is: ");
	for(i=0;i<n;i++)
	{
		printf("%d, ",A[i]);
	}
	return 0;
}
