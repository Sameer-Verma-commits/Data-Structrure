#include<stdio.h>
main()
{
	int vert,edges,src,dest,weight,i,j;
	char csrc,cdest;
	printf("Enter Number of Vertices: ");
	scanf("%d",&vert);
	printf("Enter Number of Edges: ");
	scanf("%d",&edges);
	int adj[vert][vert];

	//initialize all matrix element to -1
	for(i=0; i<vert; i++) 
	{
		for(j=0; j<vert; j++) 
		{
			adj[i][j]=-1;
		}
	}

	printf("Enter Edge {Source, Destination & Weight}\n");
	for(i=1; i<=edges; i++) 
	{
		printf("Edge %d FROM (A-%c): ", i, (char)(vert + 64));
		scanf(" %c",&csrc);
		src=csrc-'A';
		printf("Edge %d TO (A-%c): ", i, (char)(vert + 64));
		scanf(" %c",&cdest);
		dest = cdest - 'A';
		printf("Edge %d WEIGHT: ",i);
		scanf("%d",&weight);
		adj[src][dest]=weight;
		//For non-directed graph also set:
		//adj[dest][src]=weight;

	}
	//display graph
	printf("\n\n __________GRAPH__________\n\n");
	for(i=0; i<vert; i++) 
	{
		printf("\nThe Neighbour of Node %c are: \n",(char)(i+65));
		int found=0;
		for(j=0; j<vert; j++) 
		{
			if(adj[i][j]!=-1) 
			{
				found=1;
				printf("%c (Weight=%d) \n",(char)(j+65),adj[i][j]);
			}
		}
		if(!found)
		{
			printf("None");
		}
	}
	return 0;
}
