#include<stdio.h>
main()
{
	//Taking adjaency matrix from user
	int n,i,j;
	printf("Enter Number of Vertices: ");
	scanf("%d",&n);
	int adj[n][n],visited[n]={0};
	printf("Enter The Adjacency Matrix:\n");
	for(i=0; i<n; i++) 
	{
		for(j=0; j<n; j++) 
		{
			printf("[%d x %d]= ",i+1,j+1);
			scanf("%d",&adj[i][j]);
		}
	}
	//BFS
	printf("\nBreadth First Search[B.S.F]\n");
	int queue[n],rear=-1,front=-1,start=0;
	
	queue[++rear]=start;
	visited[start]=1;
	while(rear!=front)
	{
		front++;
		start=queue[front];
		printf("%c\t",start+65);
		for(i=0;i<n;i++)
		{
			if(adj[start][i]!=0 && visited[i]==0)
			{
				queue[++rear]=i;
				visited[i]=1;
			}
		}
	}
	return 0;
}
