#include<stdio.h>
#include<stdlib.h>

void Display()
{
    int iCnt = 0;

    for(iCnt = 5; iCnt >= 1; iCnt--)
    {
        printf("%d \t * \t", iCnt);
    }
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}