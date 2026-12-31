/*
 * Project Name : Arbitrary Precision Calculator (APC)
 *
 * Description :
 * This project is used to perform arithmetic operations on
 * large numbers using doubly linked lists.
 *
 * Since normal data types have size limits, each digit of
 * the number is stored in a separate node of a linked list.
 * This allows us to perform calculations on very large numbers.
 *
 * The program takes two numbers and an operator from the
 * command line. It first checks whether the given inputs
 * are valid and then stores the digits in linked lists.
 *
 * It supports addition, subtraction, multiplication,
 * division and modulus operations.
 *
 * The program also handles positive and negative numbers.
 * The signs are handled separately, while the arithmetic
 * operations are performed on the digits.
 *
 * During calculations, carry and borrow are handled wherever
 * required. Leading zeros are removed from the final result.
 *
 * Finally, the program displays the entered expression
 * followed by the calculated result.
 *
 * It also handles invalid inputs and division by zero.
 */

#include "header.h"

int main(int argc , char *argv[])
{
    if(argc != 4)
    {
      printf("Invalid Arguments\n");
      return 0;
    }  
       Dlist *head1 = NULL,*tail1 = NULL;
       Dlist *head2 = NULL,*tail2 = NULL;
       Dlist *head = NULL , *tail = NULL;

       int sign1 = 1,sign2 = 1;
       int result_sign = 1;

       char *num1 = argv[1];
       char *num2 = argv[3];
       //Identify first operand sign
       if(*num1 == '-')
       {
          sign1 = -1;
          num1++;
       }
       else if(*num1 == '+')
       {
          num1++;
       }

      //Identify second operand sign
       if(*num2 == '-')
       {
          sign2 = -1;
          num2++;
       }
       else if(*num2 == '+')
       {
          num2++;
       } 
       
       //validate first operand
       if(validation(num1 ,&head1,&tail1)== FAILURE)
       {
           printf("Invalid first operand\n");
           return 0;
       }
       //validate second operand
      if(validation(num2,&head2,&tail2)== FAILURE)
       {
          printf("Invalid second operand\n");
           return 0;
       }

       remove_leading_zeros(&head1,&tail1);
       remove_leading_zeros(&head2,&tail2);
       
       //Zero is never negative
       if(is_zero(head1))
         sign1 = 1;

       if(is_zero(head2))
          sign2 = 1;
          
        if(argv[2][1] != '\0')  
        {
         printf("Invalid operator\n");
         return 0;
        }
        char sym = argv[2][0];
        
        int cmp = compare_numbers(&head1,&head2);
       //Display the given arithmetic expression
       printf("Expression = %s %s %s\n",argv[1],argv[2],argv[3]);  
        switch(sym)
        {
           case '+': if(sign1 == sign2)
                      {
                        addition(&head1,&tail1,&head2,&tail2,&head,&tail);
                        result_sign = sign1;
                      }
                      else
                      {
                        subtraction(&head1,&tail1,&head2,&tail2,&head,&tail);
                        if(cmp >= 0)
                            result_sign = sign1;
                        else
                            result_sign = sign2;      
                      }
                       break;
            case '-': if(sign1 != sign2)
                      {
                        addition(&head1,&tail1,&head2,&tail2,&head,&tail);
                        result_sign = sign1;
                      }                            
                      else
                      {
                        subtraction(&head1,&tail1,&head2,&tail2,&head,&tail);
                        if(cmp >= 0)
                            result_sign = sign1;
                        else
                            result_sign = -sign1;      
                      }                        
                     break;  
            case 'x': multiplication(&head1,&tail1,&head2,&tail2,&head,&tail);
                      result_sign = sign1 * sign2; 
                      break;  
            case '/': if(is_zero(head2))
                      {
                        printf("Error: Division by zero\n");
                        return 0;
                      }  
                     division(&head1,&tail1,&head2,&tail2,&head,&tail);
                     result_sign = sign1 *sign2; 
                     break; 
            case '%':if(is_zero(head2))
                     {
                        printf("Error: Division by zero\n");
                        return 0;
                     }    
                     modulus(&head1,&tail1,&head2,&tail2,&head,&tail);
                     result_sign = sign1;
                     break;          
            default :printf("Inavlid operator\n");
                     return 0;

          }
        
    if(head == NULL)
    {
      printf("Calculation failed\n");
      return 0;
    }  
   
    remove_leading_zeros(&head,&tail);
    printf("Result = ");
    if(result_sign == -1 && !is_zero(head))
    {
      printf("-");
    }
    print_list(head);
    printf("\n");
    return 0;
}