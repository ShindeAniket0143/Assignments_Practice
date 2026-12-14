#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int WhiteSpaces(char *str)
{
    int count = 0;
    while (*str != '\0')
    {
        if (*str == ' ' || *str == '\t' || *str == '\n')
        {
            count++;
        }
        str++;
    }
    return count;
}

int main()
{
    char str[100];
    int iRet = 0;

    printf("Enter string: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    iRet = WhiteSpaces(str);

    printf("%d", iRet);

    return EXIT_SUCCESS;
}