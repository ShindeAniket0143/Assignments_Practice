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
}

void DisplayPerfect(PNODE Head)
{
    int i = 0;
    int iSum = 0;
    int bFound = FALSE;

    printf("Perfect numbers: ");

    while(Head != NULL)
    {
        if(Head->data > 1)
        {
            iSum = 1;

            for(i = 2; i <= Head->data / 2; i++)
            {
                if(Head->data % i == 0)
                {
                    iSum += i;
                }
            }

            if(iSum == Head->data)
            {
                printf("%d ", Head->data);
                bFound = TRUE;
            }
        }

        Head = Head->next;
    }

    if(bFound == FALSE)
    {
        printf("None");
    }

    printf("\n");
}

int main()
{
    PNODE first = NULL;
    int iValue = 0;
    int iPosition = 0;
    int iSum = 0;
    
    InsertFirst(&first, 89);
    InsertFirst(&first, 6);
    InsertFirst(&first, 41);
    InsertFirst(&first, 17);
    InsertFirst(&first, 28);
    InsertFirst(&first, 11);

    Display(first);
    DisplayPerfect(first);

    return EXIT_SUCCESS;
}