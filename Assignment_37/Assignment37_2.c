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

void DisplayPrime(PNODE Head)
{
    int iCnt = 0;
    int iFlag = TRUE;

    printf("Prime elements: ");

    while(Head != NULL)
    {
        iFlag = TRUE;

        if(Head->data < 2)
        {
            iFlag = FALSE;
        }
        else
        {
            for(iCnt = 2; iCnt * iCnt <= Head->data; iCnt++)
            {
                if(Head->data % iCnt == 0)
                {
                    iFlag = FALSE;
                    break;
                }
            }
        }

        if(iFlag == TRUE)
        {
            printf("%d ", Head->data);
        }

        Head = Head->next;
    }
}

int main()
{
    PNODE first = NULL;
    
    InsertFirst(&first, 89);
    InsertFirst(&first, 22);
    InsertFirst(&first, 41);
    InsertFirst(&first, 17);
    InsertFirst(&first, 20);
    InsertFirst(&first, 11);

    Display(first);
    DisplayPrime(first);

    return EXIT_SUCCESS;
}