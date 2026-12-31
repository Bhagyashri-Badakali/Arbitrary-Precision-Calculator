#include "header.h"

/* Function to subtract two numbers using doubly linked lists*/
void subtraction(Dlist **head1, Dlist **tail1,Dlist **head2, Dlist **tail2,Dlist **head, Dlist **tail)
{
  //start from the last digit of both numbers
  Dlist *t1 = *tail1;
  Dlist *t2 = *tail2;
  
  //variables to store borrow and result
  int barrow = 0,res = 0,t1_num = 0;

  //always subtract smaller num with larger num
  if(compare_numbers(head1,head2) < 0)
  {
     Dlist *temp = t1;  //swap pointers so t1 points to larger number
     t1 = t2;
     t2 = temp;
  }
  while(t1 && t2)
  {
    if(barrow == 1)  //if barrow flag means sub 1 from data
    {
        t1_num = t1->data - 1;
        barrow=0;
    }
    else
        t1_num = t1->data;

    if(t1_num >= t2->data)   //Subtract dirctly if first digit is greater
    {
        res = t1_num - t2->data;   
    }
    else
    {
        res = t1_num + 10 - t2->data;   //take barrow if t1->data < t2->data
        barrow = 1;
    }
    dl_insert_first(head,tail, res); //insert result digit at the beginning
    //move to previous digits
    t1 = t1->prev;  
    t2 = t2->prev;
  }

  //process remaining digits of the larger number
  while(t1)
  {
    t1_num = t1->data - barrow;
    barrow = 0;
    if(t1_num < 0)
    {
      t1_num = t1_num + 10;
      barrow = 1;
    }
    res = t1_num;
    dl_insert_first(head,tail, res);
    t1 = t1->prev;
  } 
  remove_leading_zeros(head,tail);  //function to remove unnecessary leading zeros
}