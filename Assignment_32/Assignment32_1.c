#include<stdio.h>
#include<stdlib.h>

void Display()
{
    int iCnt = 0;

    for(iCnt = 1; iCnt <= 5; iCnt++)
    {
        printf("* \t");
    }
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}