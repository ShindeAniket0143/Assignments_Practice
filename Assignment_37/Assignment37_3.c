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

int AdditionEven(PNODE Head)
{
    int sum = 0;

    while(Head != NULL)
    {
        if(Head->data % 2 == 0)
        {
            sum += Head->data;
        }

        Head = Head->next;
    }

    return sum;
}

int main()
{
    PNODE first = NULL;
    
    InsertFirst(&first, 41);
    InsertFirst(&first, 32);
    InsertFirst(&first, 20);
    InsertFirst(&first, 11);

    Display(first);
    printf("Sum of even numbers: %d\n", AdditionEven(first));
    
    return EXIT_SUCCESS;
}