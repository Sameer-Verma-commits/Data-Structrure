#include<stdio.h>
#include<stdlib.h>
void insert_beg();
void delete_beg();
void Display();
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
      printf("Stack Underflow\n");
      
   }
   else
   {
   	  printf("The POP Element is: %d\n",head->data);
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
      printf("Stack is empty.\n");
      
   }
   else
   {
      printf("Top of Stack is: %d \n",head->data);
   }
}

int main()
{
   int ch;
   start:
   	  
      printf("Select The Operation: \n1.PUSH \n2.POP \n3.Peek Stack \n4.Exit \nEnter Your Choice: ");
      scanf("%d",&ch);
      switch(ch)
      {
         case 1:
            insert_beg();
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
   return 0;
}
   
   

