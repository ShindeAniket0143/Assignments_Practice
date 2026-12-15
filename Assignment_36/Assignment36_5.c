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

int Minimum(PNODE Head)
{
    int iMin = 0;

    if(Head == NULL)
    {
        return 0;
    }

    iMin = Head->data;
    Head = Head->next;

    while(Head != NULL)
    {
        if(Head->data < iMin)
        {
            iMin = Head->data;
        }

        Head = Head->next;
    }

    return iMin;
}

int main()
{
    PNODE first = NULL;
    int iValue = 0;
    int iPosition = 0;
    int iSum = 0;

    InsertFirst(&first, 101);
    InsertFirst(&first, 51);
    InsertFirst(&first, 21);
    InsertFirst(&first, 11);

    Display(first);
    printf("Minimum element: %d\n", Minimum(first));

    return EXIT_SUCCESS;
}