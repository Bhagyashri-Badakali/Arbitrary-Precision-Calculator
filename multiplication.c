#include "header.h"

void multiplication(Dlist **head1, Dlist **tail1,Dlist **head2, Dlist **tail2,Dlist **r1_head, Dlist **r1_tail)
{
    Dlist *t1 = *tail1;
    Dlist *t2 = *tail2;
    Dlist *r2_head = NULL,*r2_tail = NULL;
    Dlist *r3_head = NULL,*r3_tail = NULL;
    int res = 0 , carry = 0 , zeros = 1,count = 1;
    //check is any one number is zero result is zero
    if(is_zero(*head1) || is_zero(*head2))
    {
      dl_insert_first(r1_head,r1_tail,0);
      return;
    }
    while(t2 != NULL)
    {
       if(*r1_head == NULL)
       { 
           while(t1 != NULL)
          {
             res = t1->data * t2->data + carry;
             carry = 0;
             if(res >= 10)
             {
               carry = res/10;
               res = res % 10;
             }
           dl_insert_first(r1_head,r1_tail,res);
           t1 = t1->prev;
          }
          if(carry)
          {
            dl_insert_first(r1_head,r1_tail,carry);
            carry = 0;
          }
          t2 = t2->prev;
        }
      if(t2 == NULL)
         break;
      t1 = *tail1;
      count = zeros;
      r2_head = r2_tail = NULL;
      while(count)
      {
       dl_insert_first(&r2_head,&r2_tail,0);
        count--;
      }
      while(t1 != NULL && t2 != NULL)
      {
          res = t1->data * t2->data + carry;
          carry = 0;
          if(res >= 10)
          {
            carry = res/10;
            res = res % 10;
          }
        dl_insert_first(&r2_head,&r2_tail,res);
        t1 = t1->prev;
       }
       if(carry)
       {
        dl_insert_first(&r2_head,&r2_tail,carry);
        carry = 0;
       }
       t2 = t2->prev;
      zeros++;
      r3_head = r3_tail = NULL;
      addition(r1_head,r1_tail,&r2_head,&r2_tail,&r3_head,&r3_tail);
     
      Dlist *temp = r3_head;
      *r1_head = *r1_tail = NULL;
      while(temp != NULL)
      {
        dl_insert_last(r1_head,r1_tail,temp->data);
        temp = temp->next;
      }
    } 
 //remove trailing zeros   
  remove_leading_zeros(r1_head,r1_tail);  //function to remove leading zeros
}