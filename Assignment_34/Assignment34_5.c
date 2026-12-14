#include<stdio.h>
#include<stdlib.h>

int Mult(int iNo)
{
    int iCnt = 0;
    int iMult = 1;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    while(iNo != 0)
    {
        iMult = iMult * (iNo % 10);
        iNo = iNo / 10;
    }

    return (int)iMult;
}

int main()
{
    int iNo = 0;
    int iRet = 0;

    printf("Enter number: ");
    scanf("%d", &iNo);

    iRet = Mult(iNo);

    printf("%d", iRet);

    return EXIT_SUCCESS;
}