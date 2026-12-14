#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    if(iNo < 1)
    {
        return;
    }

    Display(iNo - 1);
    printf("%c \t", 'a' + iNo - 1);
}

int main()
{
    int iNo = 0;

    printf("Enter how many numbers you want to print : ");
    scanf("%d", &iNo);

    Display(iNo);

    return EXIT_SUCCESS;
}