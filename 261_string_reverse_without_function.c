#include <stdio.h>
int main()
{
    char st[30];
    int i, len = 0;
    printf("Enter your name: ");
    scanf("%s", st);
    for (i = 0; st[i] != '\0'; i++)
    {
        len++;
    }
    printf("Name in reverse order: ");
    for (i = len - 1; i >= 0; i--)
    {
        printf("%c", st[i]);
    }
    return 0;
}
