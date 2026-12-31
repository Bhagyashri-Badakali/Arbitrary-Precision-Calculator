#include "header.h"

void addition(Dlist **head1, Dlist **tail1,Dlist **head2, Dlist **tail2,Dlist **head, Dlist **tail)
{
   Dlist *t1 = *tail1;
   Dlist *t2 = *tail2;
   int carry = 0,res = 0;
   while(t1  && t2 )
   {
     res = t1->data + t2->data + carry;
     carry = 0;
     if(res >= 10)
     {
        res = res % 10;
        carry = 1;
     }
     dl_insert_first(head,tail, res);
     t1 = t1->prev;
     t2 = t2->prev;
   }

   while(t1)
   {
     res = t1->data + carry;
     carry = 0;
     if(res >= 10)
     {
        res = res % 10;
        carry = 1;
     }
     dl_insert_first(head,tail, res);
     t1 = t1->prev;     
   }

   while(t2)
   {
     res = t2->data + carry;
     carry = 0;
     if(res >= 10)
     {
        res = res % 10;
        carry = 1;
     }
     dl_insert_first(head,tail, res);
     t2 = t2->prev;     
   }   
   if(carry == 1)
    dl_insert_first(head,tail, carry); 
}