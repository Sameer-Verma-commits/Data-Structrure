#include<stdio.h>
#include<stdlib.h>
struct node
{
   int data;
   struct node *next;
};
struct node *head=NULL;
struct node *temp=NULL;

void insert_atend()
{
     struct node *ptr=NULL;
     ptr=(struct node*)malloc(sizeof(struct node));
   if(ptr==NULL)
   {
      printf("Queue Overflow.");
      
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

void delete_beg()
{
   if(head==NULL)
   {
      printf("Queue Underflow \n");
      
   }
   else
   {
   	  printf("The Dequeue Element is: %d\n",head->data);
      temp=head;
      head=head->next;
      free(temp);
      temp=NULL;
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
         insert_atend();
         goto start;
      case 2:
         delete_beg();
         goto start;
      case 3:
         Display();
         goto start;
      default:
         break;
                
   }
}
