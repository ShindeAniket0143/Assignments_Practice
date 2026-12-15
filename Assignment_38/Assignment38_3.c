#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node **PPNODE;

void InsertFirst(PPNODE Head, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));
    
    newn->next = NULL;
    newn->data = no;

    if(*Head == NULL)
    {
        *Head = newn;
    }
    else
    {
        newn->next = *Head;
        *Head = newn;
    }
}

void Display(PNODE Head)
{
    printf("Linked list: ");

    while(Head != NULL)
    {
        printf(" | %d | ->", Head->data);
        Head = Head->next;
    }

    printf("NULL\n");
}

void DisplayProduct(PNODE Head)
{
    while(Head != NULL)
    {
        long long value = Head->data;
        long long product = 1;

        while(value != 0)
        {
            long long digit = value % 10;

            if(digit < 0)
            {
                digit = -digit;
            }

            if(digit != 0)
            {
                product *= digit;
            }

            value /= 10;
        }

        printf("Product of digits in %d: %lld\n", Head->data, product);
        Head = Head->next;
    }
}

int main()
{
    PNODE first = NULL;
    
    InsertFirst(&first, 41);
    InsertFirst(&first, 32);
    InsertFirst(&first, 20);
    InsertFirst(&first, 11);

    Display(first);

    DisplayProduct(first);

    return EXIT_SUCCESS;
}