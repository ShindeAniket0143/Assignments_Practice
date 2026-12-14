#include<stdio.h>
#include<stdlib.h>

void Display()
{
    char cCnt = '\0';

    for(cCnt = 'a'; cCnt <= 'f'; cCnt++)
    {
        printf("%c \t", cCnt);
    }
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}