#include "header.h"

Dlist* division(Dlist **head1, Dlist **tail1,Dlist **head2, Dlist **tail2,Dlist **r2_head, Dlist **r2_tail)
{
    Dlist *t1 = *head1;
    Dlist *t2 = *head2;
    Dlist *r1_head = NULL,*r1_tail = NULL;
    // division by zero gives error
    if(is_zero(*head2))
    {
        printf("\nError: Division by zero\n");
        dl_insert_first(r2_head,r2_tail,0);
        dl_insert_first(&r1_head,&r1_tail,0);
        return r1_head;
    }
    //divide smaller number by larger gives reslut 0;
    if(compare_numbers(head1,head2) < 0)
    {
        dl_insert_first(r2_head,r2_tail,0);
        dl_insert_first(&r1_head,&r1_tail,0);
        return r1_head;
    }
    //if numbers equal means output is 1 and mod is 0
     if(compare_numbers(head1,head2) == 0)
    {
        dl_insert_first(r2_head,r2_tail,1);
        dl_insert_first(&r1_head,&r1_tail,0);  
        return r1_head;
    }    
    while(t1)
    {
         dl_insert_last(&r1_head,&r1_tail,t1->data);
          t1 = t1->next;
          int count = 0;
         remove_leading_zeros(&r1_head , &r1_tail);
         while(compare_numbers(&r1_head,head2) >= 0)
         {
            Dlist *new_head = NULL,*new_tail = NULL;
            subtraction(&r1_head,&r1_tail,head2,tail2,&new_head,&new_tail);

            //delete old remainder
            while(r1_head)
              dl_delete_first(&r1_head,&r1_tail);
           
            //assign new remainder
            r1_head = new_head;
            r1_tail = new_tail;
            count++;
         }
         dl_insert_last(r2_head,r2_tail,count);
        } 
     remove_leading_zeros(r2_head,r2_tail);
     remove_leading_zeros(&r1_head,&r1_tail);
     return r1_head;
}
