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

void SumDigit(PNODE Head)
{
    while(Head != NULL)
    {
        int value = abs(Head->data);
        int sum = 0;

        while(value != 0)
        {
            sum += value % 10;
            value /= 10;
        }

        printf("Sum of digits of %d is %d\n", Head->data, sum);
        Head = Head->next;
    }
}

int main()
{
    PNODE first = NULL;
    
    InsertFirst(&first, 640);
    InsertFirst(&first, 240);
    InsertFirst(&first, 20);
    InsertFirst(&first, 230);
    InsertFirst(&first, 110);

    Display(first);
    SumDigit(first);
    
    return EXIT_SUCCESS;
}