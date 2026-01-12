#include<stdio.h>
#include<stdlib.h>
struct node
{
   int data;
   struct node *next;
};
struct node *head=NULL;
struct node *temp=NULL;

void insert_end()
{
   struct node *ptr=NULL;
   ptr=(struct node*)malloc(sizeof(struct node));
   if (ptr==NULL)
   {
      printf("Memory Not Created.");
   }
   else
   {
      printf("Enter Data: ");
      scanf("%d",&ptr->data);
      if(head==NULL)
      {
         head=ptr;
         ptr->next=head;
         
      }
      else
      {
         temp=head;
         while(temp->next!=head)
         {
            temp=temp->next;
         }
         temp->next=ptr;
         ptr->next=head;
         temp=NULL;
      }
   }
}

void delete_beg()
{
   if(head==NULL)
   {
      printf("Queue Underflow \n");
   }
   else
   {
   	  printf("The Dequeue Element is: %d\n",head->data);
      if(head->next==head)
      {
         free(head);
         head=NULL;
      }
      else
      {
         struct node*p=head;
         temp=head;
         while(temp->next!=head)
         {
            temp=temp->next;
         }
         head=head->next;
         temp->next=head;
         free(p);
      }
      
   }
}

void Display()
{
     if(head==NULL)
   {
      printf("Queue is Empty.\n");
      
   }
   else
   {
      printf("Front of Queue is: %d \n",head->data);
   }
}

main()
{
   int ch;
   start:
   printf("___________________________________________________________\n");
   printf("Select The Operation: \n1.Enqueue \n2.Dequeue \n3.Peek Queue \n4.Exit \nEnter Your Choice: ");
   scanf("%d",&ch);
   switch(ch)
   {
      case 1:
        insert_end();
        goto start;
      case 2:
        delete_beg();
        goto start;
      case 3:
        Display();
        goto start;
      default:
    	printf("Program Ends\n -Thank You!-");
        break;
                
   }
   return 0;
}
