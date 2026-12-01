#include <stdio.h>
#include <string.h>
int main()
{
    int l;
    char st[40];
    puts("Enter String:");
    gets(st);
    l = strlen(st);
    printf("Length of String = %d\n", l);
    return 0;
}
