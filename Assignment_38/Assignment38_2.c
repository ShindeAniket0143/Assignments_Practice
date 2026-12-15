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

void DisplayPallindrome(PNODE Head)
{
    int number = 0;
    int original = 0;
    int digit = 0;
    long long reversed = 0;

    printf("Palindrome elements: ");

    while(Head != NULL)
    {
        number = Head->data;
        original = number;
        reversed = 0;

        if(number >= 0)
        {
            while(number != 0)
            {
                digit = number % 10;
                reversed = reversed * 10 + digit;
                number /= 10;
            }

            if(original == reversed)
            {
                printf("%d ", original);
            }
        }

        Head = Head->next;
    }

    printf("\n");
}

int main()
{
    PNODE first = NULL;
    
    InsertFirst(&first, 89);
    InsertFirst(&first, 6);
    InsertFirst(&first, 414);
    InsertFirst(&first, 17);
    InsertFirst(&first, 28);
    InsertFirst(&first, 11);

    Display(first);
    DisplayPallindrome(first);

    return EXIT_SUCCESS;
}