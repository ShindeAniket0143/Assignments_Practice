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

void SecMaximum(PNODE Head)
{
    int maximum = 0;
    int secondMaximum = 0;
    int foundMaximum = FALSE;
    int foundSecondMaximum = FALSE;

    while(Head != NULL)
    {
        if(!foundMaximum)
        {
            maximum = Head->data;
            foundMaximum = TRUE;
        }
        else if(Head->data > maximum)
        {
            secondMaximum = maximum;
            foundSecondMaximum = TRUE;
            maximum = Head->data;
        }
        else if(Head->data < maximum &&
                (!foundSecondMaximum || Head->data > secondMaximum))
        {
            secondMaximum = Head->data;
            foundSecondMaximum = TRUE;
        }

        Head = Head->next;
    }

    if(foundSecondMaximum)
    {
        printf("Second maximum element: %d\n", secondMaximum);
    }
    else
    {
        printf("Second maximum element does not exist\n");
    }
}

int main()
{
    PNODE first = NULL;
    
    InsertFirst(&first, 240);
    InsertFirst(&first, 320);
    InsertFirst(&first, 230);
    InsertFirst(&first, 110);

    Display(first);
    SecMaximum(first);
    
    return EXIT_SUCCESS;
}