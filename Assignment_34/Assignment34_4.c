#include<stdio.h>
#include<stdlib.h>

int Fact(int iNo)
{
    int iCnt = 0;
    unsigned long long iFact = 1;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    for(iCnt = 1; iCnt <= iNo; iCnt++)
    {
        iFact = iFact * iCnt;
    }

    return (int)iFact;
}

int main()
{
    int iNo = 0;
    int iRet = 0;

    printf("Enter number: ");
    scanf("%d", &iNo);

    iRet = Fact(iNo);

    printf("%d", iRet);

    return EXIT_SUCCESS;
}