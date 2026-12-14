#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int Small(char *str)
{
    int iCount = 0;

    while (*str != '\0')
    {
        if (*str >= 'a' && *str <= 'z')
        {
            iCount++;
        }
        str++;
    }

    return iCount;
}

int main()
{
    char str[100];
    int iRet = 0;

    printf("Enter string: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    iRet = Small(str);

    printf("%d", iRet);

    return EXIT_SUCCESS;
}