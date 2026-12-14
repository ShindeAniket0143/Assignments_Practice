#include<stdio.h>
#include<stdlib.h>
#include<string.h>

void Reverse(char *str)
{
    int start = (str[0] == '-') ? 1 : 0;
    int end = (int)strlen(str) - 1;

    while (start < end)
    {
        char temp = str[start];
        str[start] = str[end];
        str[end] = temp;
        start++;
        end--;
    }
}

int main()
{
    char str[100];

    printf("Enter number: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    Reverse(str);
    printf("%s", str);

    return EXIT_SUCCESS;
}