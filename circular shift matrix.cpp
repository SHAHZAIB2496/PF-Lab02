#include <stdio.h>

int main()
{
    char str[100];
    char ch;
    int i, j;

    printf("Enter a string: ");
    scanf("%99s", str);

    printf("Enter character to delete: ");
    scanf(" %c", &ch);

    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] == ch)
        {
            for(j = i; str[j] != '\0'; j++)
            {
                str[j] = str[j + 1];
            }

            break;
        }
    }
    printf("String after deletion: %s", str);

    return 0;
}