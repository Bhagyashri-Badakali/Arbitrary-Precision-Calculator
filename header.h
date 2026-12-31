#ifndef HEADER_H
#define HEADER_H

#include <stdio.h>
#include <stdlib.h>

#define SUCCESS 0
#define FAILURE -1

typedef struct node
{
	int data;
	struct node *prev;
	struct node *next;
}Dlist;

int validation(char arg[] , Dlist**head, Dlist**tail);
int dl_insert_first(Dlist **head, Dlist **tail, int data);
int dl_insert_last(Dlist **head, Dlist **tail, int data);
int dl_delete_first(Dlist **head, Dlist **tail);
void print_list(Dlist *head);
void addition(Dlist **head1, Dlist **tail1,Dlist **head2, Dlist **tail2,Dlist **head, Dlist **tail);
void subtraction(Dlist **head1, Dlist **tail1,Dlist **head2, Dlist **tail2,Dlist **head, Dlist **tail);
void multiplication(Dlist **head1, Dlist **tail1,Dlist **head2, Dlist **tail2,Dlist **head, Dlist **tail);
Dlist* division(Dlist **head1, Dlist **tail1,Dlist **head2, Dlist **tail2,Dlist **head, Dlist **tail);
void modulus(Dlist **head1, Dlist **tail1,Dlist **head2, Dlist **tail2,Dlist **head, Dlist **tail);
int dll_length(Dlist **head);
int is_zero(Dlist *head);
int compare_numbers(Dlist **head1,Dlist **head2);
void remove_leading_zeros(Dlist **head, Dlist **tail);
#endif