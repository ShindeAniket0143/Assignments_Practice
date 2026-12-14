#include<stdio.h>
#include<stdlib.h>

void Display()
{
    char cCnt = '\0';

    for(cCnt = 'A'; cCnt <= 'F'; cCnt++)
    {
        printf("%c \t", cCnt);
    }
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}