#include "header.h"

int validation(char arg[], Dlist **head, Dlist **tail)
{
    int i = 0;
    if(arg[i] == '\0')
      return FAILURE;
    while(arg[i])
    {
        if(arg[i] >= '0' && arg[i] <= '9')
        {
           int n = arg[i] - '0';
           if(dl_insert_last(head,tail,n) == FAILURE)
           {
              printf("Insertion Fail\n");
               return FAILURE;
           }
        }
        else
        {
            return FAILURE;
        }
        i++;
    }
    remove_leading_zeros(head,tail);
    return SUCCESS;
}

int is_zero(Dlist *head)
{
    //return 1 if number is zero
    while(head)
    {
        if(head->data != 0)
         return 0;
        head = head->next;  
    }
    return 1;
}

/* compare two numbers
   return  -1 if num1 < num2
            0 if num1 = num2
            1 if num1 > num2     */
int compare_numbers(Dlist **head1 , Dlist **head2)
{
   
    int len1 = 0,len2 = 0;
    Dlist *t1 = *head1 , *t2 = *head2;
    len1 = dll_length(head1);
    len2 = dll_length(head2);
    if(len1 < len2)
    return -1;
    if(len1 > len2)
    return 1;

    t1 = *head1; t2 = *head2;
    while(t1 && t2){
        if(t1->data < t2->data)
        return -1;
        if(t1->data > t2->data)
        return 1;
        t1 = t1->next;
        t2 = t2->next;
    }
    return 0;
}
void print_list(Dlist *head)
{
	/* Cheking the list is empty or not */
	if (head == NULL)
	{
		printf("INFO : List is empty\n");
	}
	else
	{
	    while (head)		
	    {
		    /* Printing the list */
		    printf("%d", head -> data);

		    /* Travering in forward direction */
		    head = head -> next;
	
	    }
    }
}

int dl_insert_first(Dlist **head, Dlist **tail, int data)
{
  //create a node
  Dlist *new = malloc(sizeof(Dlist));
  if(new == NULL)
    return FAILURE;
    
   new->data = data;
   new->prev = NULL;
   
   //List empty
   if(*head == NULL)
   {
       new->next = NULL;
       *head = new;
       *tail = new;
       return SUCCESS;
   }
   else
   {
       new->next = *head;
       (*head)->prev = new;
       *head = new;
       return SUCCESS;
   }
}

int dl_insert_last(Dlist **head, Dlist **tail, int data)
{
   //create a node
   Dlist *new = malloc(sizeof(Dlist));
   if(new == NULL)
   return FAILURE;
   
   new->data = data;
   new->next = NULL;
   
   //list empty
   if(*head == NULL)
   {
       new->prev = NULL;
       *head = new;
       *tail = new;
       return SUCCESS;
   }
   else
   {
       new->prev = *tail;
       (*tail)->next = new;
       *tail = new;
       return SUCCESS;
   }  
}

void remove_leading_zeros(Dlist **head, Dlist **tail)
{
    while (*head && (*head)->data == 0)
    {
        if (*head == *tail)
            break;

        dl_delete_first(head, tail);
    }
}

int dll_length(Dlist **head)
{
    int count = 0;
    Dlist *temp = *head;
    while(temp)
     {
        temp = temp->next;
        count++;
    }
    return count;
}

int dl_delete_first(Dlist **head, Dlist **tail)
{
   //list empty
   if(*head == NULL)
   return FAILURE;
   //only one node
   
    if(*head == *tail)
    {
        free(*head);
        *head = NULL;
        *tail = NULL;
        return SUCCESS;
    }
    else{
       *head = (*head)->next;
       free((*head)->prev);
       (*head)->prev = NULL;
       return SUCCESS;
    }
}