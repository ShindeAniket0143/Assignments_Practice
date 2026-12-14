#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    int iCnt = 0;

    for(iCnt = 1; iCnt <= iNo; iCnt++)
    {
        printf("%d \t", iCnt);
    }
}

int main()
{
    int iNo = 0;

    printf("Enter how many numbers you want to print : ");
    scanf("%d", &iNo);

    Display(iNo);

    return EXIT_SUCCESS;
}