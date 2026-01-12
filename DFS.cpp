#include<stdio.h>
main()
{
	//Taking adjaency matrix from user
	int n,i,j;
	printf("Enter Number of Vertices: ");
	scanf("%d",&n);
	int adj[n][n],visited[n]={0};
	printf("Enter The Adjacency MAtrix:\n");
	for(i=0; i<n; i++) 
	{
		for(j=0; j<n; j++) 
		{
			printf("[%d x %d]= ",i+1,j+1);
			scanf("%d",&adj[i][j]);
		}
	}
	//DFS
	printf("\nDepth First Search[D.F.S]\n");
	int stack[n], top=-1,start=0;
	printf("%c\t",start+65);
	visited[start]=1;
	stack[++top]=start;
	while(top!=-1)
	{
		start=stack[top];
		for(i=0;i<n;i++)
		{
			if(adj[start][i] && visited[i]==0)
			{
				printf("%c\t", i + 65);
				stack[++top]=i;
				visited[i]=1;
				break;
			}
		}
		if(i==n)
		{
			top--;
		}
	}
	return 0;
}
