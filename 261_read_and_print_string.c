#include <stdio.h>
#include <string.h>
int main()
{
    int n, i;
    printf("Enter n value: ");
    scanf("%d", &n);
    char st[n];
    printf("Enter a string\n");
    scanf("%s", st);
    printf("The String is:\n");
    for (i = 0; st[i] != '\0'; i++)
    {
        printf("%c", st[i]);
    }
    return 0;
}
