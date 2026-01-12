#include<stdio.h>
main()
{
   int i,j,r,c;
	//input for order of arry.
	
    printf("Enter Order Of Array-\n");
    printf("Number of Rows: ");
	scanf("%d",&r);
	printf("Number of Column: ");
	scanf("%d",&c);
	int A[r][c], T[c][r];
	printf("Enter Array :\n");
	//input for Array.
    for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			printf("[%d x %d]=",i+1,j+1);
			scanf("%d",&A[i][j]);
		}
	}
	//Transpose of a matrix
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
		    T[j][i]=A[i][j];
		}
	}
	//Display the Resultant array.
	printf("The Transpose of is: \n");
	for(i=0;i<c;i++)
	{
		for(j=0;j<r;j++)
		{
			printf("T[%d x %d]=%d\n",i+1,j+1,T[i][j]);
		}
    }
	return 0;
}
