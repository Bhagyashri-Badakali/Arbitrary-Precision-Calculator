#include "header.h"

void modulus(Dlist **head1, Dlist **tail1,Dlist **head2, Dlist **tail2,Dlist **head, Dlist **tail)
{
    Dlist *q_head = NULL;
    Dlist *q_tail = NULL;
    *head = division(head1,tail1,head2,tail2,&q_head,&q_tail);
    *tail = *head;
    while(*tail && (*tail)->next)
    {
        *tail = (*tail)->next;
    }
}