#include<stdio.h>
int main()
{
	int i,j,r,c,a,ch;
	//input for order of matrix.
	
    printf("Enter Order Of Matrix.\n");
    printf("Number of Rows: ");
	scanf("%d",&r);
	printf("Number of Column: ");
	scanf("%d",&c);
	int A[r][c], B[r][c], C[r][c];
	printf("Enter Matrix A:\n");
	//input for matrix A.
    for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			printf("[%d x %d]=",i+1,j+1);
			scanf("%d",&A[i][j]);
		}
	}
	//input for matrix B.
	printf("Enter Matrix B:\n");
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			printf("[%d x %d]=",i+1,j+1);
			scanf("%d",&B[i][j]);
		}
	}
	start:
	printf("Operation Menu: \n1.Multiplication \n2.Addition \nEnter Your Choice: ");
	scanf("%d",&ch);
	switch(ch)
	{
		case 1:
			//multiplication of matrices.
			for(i=0;i<r;i++)
			{
				for(j=0;j<c;j++)
				{	C[i][j]=0;
					for (a=0;a<r;a++)
					{
			
						C[i][j]+=A[i][a]*B[a][j];
					}
				
				}
			}
			break;
		case 2:
			//addition of matrices.
			for(i=0;i<r;i++)
			{
				for(j=0;j<c;j++)
				{
					C[i][j]=A[i][j]+B[i][j];
				}
			}
			break;
		default:
			printf("Invalid Choice \n");
			goto start;
	}
		//Display the Resultant matrix.
	printf("The resultant matrix C is: \n");
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			printf("C[%d x %d]=%d\n",i+1,j+1,C[i][j]);
		}
    }
	return 0;
}

