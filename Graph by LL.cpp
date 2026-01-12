#include<stdio.h>
#include <stdlib.h>
struct node
{
	char vertex;
	int weight;
	struct node *next;
};

void create_graph(struct node *Adj[],int n)
{
	struct node *new_node,*last_node;
	int i,j,nb;
	for(i=0;i<n;i++)
	{
		last_node=NULL;
		printf("Enter the number of neighbour of %c: ",(char)(i+65));
		scanf("%d",&nb);
		for(j=1;j<=nb;j++)
		{
			new_node=(struct node*) malloc(sizeof(struct node));
			printf("Enter the neighbour %d of %c: ",j,(char)(i+65));
			scanf(" %c",&new_node->vertex);
			printf("Enter Weight of Edge: ");
			scanf("%d",&new_node->weight);
			new_node->next=NULL;
			if(Adj[i]==NULL)
			{
				Adj[i]=new_node;
			}
			else
			{
				last_node->next=new_node;
			}
			last_node=new_node;
		}
	}
}
void DisplayGraph(struct node *Adj[],int n)
{
	struct node* ptr;
	int i;
	for(i=0;i<n;i++)
	{
		ptr=Adj[i];
		printf("\nThe Neighbour of Node %c are: ",(char)(i+65));
		while(ptr!=NULL)
		{
			printf("%c, ",ptr->vertex);
			ptr=ptr->next;
		}
	}
}

void DeleteGraph(struct node *Adj[],int n)
{
	struct node *ptr,*temp;
	int i;
	for(i=0;i<n;i++)
	{
		ptr=Adj[i];
		while(ptr!=NULL)
		{
			temp=ptr;
			ptr=ptr->next;
			free(temp);
		}
		Adj[i]=NULL;
	}
}

main()
{
	int n,i;
	printf("Enter number of Nodes: ");
	scanf("%d",&n);
	struct node *Adj[n];
	for(i=0;i<n;i++)
	{
		Adj[i]=NULL;
	}
	create_graph(Adj,n);
    printf("\nAdjacency List:\n");
    DisplayGraph(Adj,n);
    DeleteGraph(Adj,n);
    return 0;

}
