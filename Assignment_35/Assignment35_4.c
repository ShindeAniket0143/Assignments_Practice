#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int Min(char *str)
{
    int smallest = -1;

    while (*str != '\0')
    {
        if (*str >= '0' && *str <= '9')
        {
            int digit = *str - '0';
            if (digit < smallest || smallest == -1)
            {
                smallest = digit;
            }
        }
        str++;
    }

    return smallest;
}

int main()
{
    char str[100];
    int iRet = 0;

    printf("Enter number: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    iRet = Min(str);

    if (iRet == -1)
    {
        printf("No digits found");
    }
    else
    {
        printf("%d", iRet);
    }

    return EXIT_SUCCESS;
}