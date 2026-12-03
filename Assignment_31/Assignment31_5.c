#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

void Digits(int Arr[], int iLength)
{
    int iCnt = 0;

    printf("Sum of digits of each number is :\n");
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        int iSum = 0;
        long long iNumber = Arr[iCnt];

        if(iNumber < 0)
        {
            iNumber = -iNumber;
        }

        while(iNumber > 0)
        {
            iSum += iNumber % 10;
            iNumber /= 10;
        }

        printf("%d : %d\n", Arr[iCnt], iSum);
    }
}

int main()
{
    int iSize = 0, iCnt = 0;
    int *p = NULL;

    printf("Enter number of elements : \n");
    scanf("%d",&iSize);

    if(iSize <= 0)
    {
        printf("Number of elements must be positive\n");
        return -1;
    }

    p = (int*)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory\n");
        return -1;
    }

    printf("Enter %d elements : \n", iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d : ",iCnt+1);
        scanf("%d",&p[iCnt]);
    }

    Digits(p, iSize);

    free(p);

    return 0;
}