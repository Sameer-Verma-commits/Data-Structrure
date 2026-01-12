#include<stdio.h>
#include<stdlib.h>
struct node
{
   int data;
   struct node *next;
};
struct node *head=NULL;
struct node *temp=NULL;
void insert_beg()
{
   struct node *ptr=NULL;
   ptr=(struct node*)malloc(sizeof(struct node));
   if(ptr==NULL)
   {
      printf("Memory Not Created");
      
   }
   else
   {
      printf("Enter a Data: ");
      scanf("%d",&ptr->data);
      ptr->next=NULL;
      if (head==NULL)
      {
         head=ptr;
      }
      else
      {
         ptr->next=head;
         head=ptr;
      }
   }
}

void delete_beg()
{
   if(head==NULL)
   {
      printf("Linked List doesn't exist\n");
      
   }
   else
   {
   	  printf("The Deleted Element is: %d\n",head->data);
      temp=head;
      head=head->next;
      free(temp);
      temp=NULL;
   }
   
}
void insert_end()
{
    struct node *ptr=NULL;
    ptr=(struct node*)malloc(sizeof(struct node));
   	if(ptr==NULL)
   	{
      printf(" Memory Not Created\n"); 
   	}
   else
   {
      printf("Enter a Data: ");
      scanf("%d",&ptr->data);
      ptr->next=NULL;
      if (head==NULL)
      {
         head=ptr;
      }
      else
      {
          temp=head;
          while(temp->next!=NULL)
          {
                temp=temp->next;                 
          }
          temp->next=ptr;
      }
   }
}

void delete_end()
{
   if(head==NULL)
   {
      printf("Linked List doesn't exist\n");
      
   }
   else
   {	
   		if (head->next==NULL)
		   {
		   		printf("The Deleted Element is: %d\n",head->data);
		   		free(head);
		   		head=NULL;
		   }
		else
		{
			temp=head;
			while(temp->next->next!=NULL)
         	{
                temp=temp->next;                 
         	}
         	printf("The Deleted Element is: %d\n",temp->next->data);
			free(temp->next);
			temp->next=NULL;
		}
	}
}
void insert_before()
{
	if (head==NULL)
	{
		insert_beg();
	}
	else
	{	struct node *ptr=NULL;
    	ptr=(struct node*)malloc(sizeof(struct node));
		if(ptr==NULL)
   		{
      		printf(" Memory Not Created\n"); 
   		}
   		else
   		{
			printf("Enter a Data: ");
      		scanf("%d",&ptr->data);
      		int val;
      		printf("Enter value before which the data has to be inserted: ");
      		scanf("%d",&val);
      		if (head->data == val) 
			{
        		ptr->next = head;
        		head = ptr;
   			}
   			else
			{
      			temp=head;
      			while (temp->next != NULL && temp->next->data != val) 
				{
        			temp = temp->next;
    			}
				if (temp->next == NULL) 
				{
        			printf("Node with value %d not found.\n", val);
       				free(ptr);
        			
    			}
    			else
				{
					ptr->next = temp->next;
					temp->next = ptr;
				}
			}
		}	
	} 
}
void insert_after()
{
	if (head==NULL)
	{
		insert_beg();
	}
	else
	{	struct node *ptr=NULL;
    	ptr=(struct node*)malloc(sizeof(struct node));
		if(ptr==NULL)
   		{
      		printf(" Memory Not Created\n"); 
   		}
   		else
   		{
			printf("Enter a Data: ");
      		scanf("%d",&ptr->data);
      		int val;
      		printf("Enter value after which the data has to be inserted: ");
      		scanf("%d",&val);
      		if (head->data == val) 
			{
        		ptr->next = head->next;
        		head->next = ptr;
   			}
   			else
   			{
			   temp=head;
      			while (temp->next != NULL && temp->data != val) 
				{
        			temp = temp->next;
    			}
				if (temp->next == NULL && temp->data != val) 
				{
        			printf("Node with value %d not found.\n", val);
       				free(ptr);
    			}
    			else
    			{
    				ptr->next = temp->next;
					temp->next = ptr;
				}
			}
      		
		}	
	} 
}

void delete_before()
{
	if(head==NULL || head->next == NULL)
   {
      printf("Deletion not possible. Either list is empty or has only one node.\n");
      return;
      
   }
   else
   {
   		int val;
    	printf("Enter value before which node should be deleted: ");
    	scanf("%d", &val);
    	if (head->next->data == val) 
		{
        	temp = head;
        	head = head->next;
        	printf("Deleted node with value: %d\n", temp->data);
        	free(temp);
        	
    	}
    	else
    	{
    		temp=head;
    		while(temp->next != NULL && temp->next->next->data != val)
    		{
    			temp=temp->next;
			}
			if (temp->next == NULL) 
			{
        		printf("Node with value %d not found.\n", val);
        		
    		}
    		else
    		{
				struct node *del=temp->next;
				temp->next=temp->next->next;
				printf("Deleted node with value: %d\n", del->data);
				free(del);
			}
    		
		}
   }
}

int main()
{
   int ch;
   start:
   	printf("___________________________________________________________\n"); 
    printf("Select The Operation:\n");
    printf("1.Insert at Begin \n2.Insert at End \n3.Insert Before Given Node \n4.Insert After Given Node\n");
    printf("5.Delete at Begin \n6.Delete at End \n7.Delete Before Give Node \n");
    printf("9.Exit \nEnter Your Choice: ");
    scanf("%d",&ch);
    switch(ch)
    {
        case 1:
        	insert_beg();
            goto start;
        case 2:
            insert_end();
            goto start;
        case 3:
        	insert_before();
            goto start;
        case 4:
        	insert_after();
        	goto start;
        case 5:
        	delete_beg();
        	goto start;
        case 6:
        	delete_end();
        	goto start;
        case 7:
        	delete_before();
        	goto start;
        default:
            break;
               
    }
   return 0;
}

