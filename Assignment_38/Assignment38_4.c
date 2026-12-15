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

void DisplaySmall(PNODE Head)
{
    long long value;
    int digit, smallest;

    printf("Smallest digit of each element: ");

    while(Head != NULL)
    {
        value = Head->data;
        if(value < 0)
        {
            value = -value;
        }

        smallest = 9;
        if(value == 0)
        {
            smallest = 0;
        }

        while(value > 0)
        {
            digit = value % 10;
            if(digit < smallest)
            {
                smallest = digit;
            }
            value /= 10;
        }

        printf("%d ", smallest);
        Head = Head->next;
    }

    printf("\n");
}

int main()
{
    PNODE first = NULL;
    
    InsertFirst(&first, 415);
    InsertFirst(&first, 532);
    InsertFirst(&first, 250);
    InsertFirst(&first, 11);

    Display(first);
    DisplaySmall(first);
    
    return EXIT_SUCCESS;
}