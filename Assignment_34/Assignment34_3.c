#include<stdio.h>
#include<stdlib.h>
#include<string.h>

void Strlen(char str[])
{
    printf("%d", (int)strlen(str));
}

int main()
{
    char str[100];

    printf("Enter string: ");
    scanf("%99s", str);

    Strlen(str);

    return EXIT_SUCCESS;
}