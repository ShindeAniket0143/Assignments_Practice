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

int SearchFirstOcc(PNODE Head, int no)
{
    int iCnt = 1;

    while(Head != NULL)
    {
        if(Head->data == no)
        {
            break;
        }
        Head = Head->next;
        iCnt++;
    }

    if(Head == NULL)
    {
        return -1;
    }
    else
    {
        return iCnt;
    }
}

int main()
{
    PNODE first = NULL;
    int iValue = 0;
    int iPosition = 0;

    InsertFirst(&first, 101);
    InsertFirst(&first, 51);
    InsertFirst(&first, 21);
    InsertFirst(&first, 11);

    Display(first);

    printf("Enter the element to search: ");
    scanf("%d", &iValue);

    iPosition = SearchFirstOcc(first, iValue);

    if(iPosition == -1)
    {
        printf("Element not found\n");
    }
    else
    {
        printf("Element %d is at position %d\n", iValue, iPosition);
    }

    return EXIT_SUCCESS;
}