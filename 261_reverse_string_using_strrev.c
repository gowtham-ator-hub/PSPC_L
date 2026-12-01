#include <stdio.h>
#include <string.h>
int main()
{
    char st1[10], st2[20];
    printf("Enter String to Reverse: ");
    gets(st1);
    strcpy(st2, strrev(st1));
    printf("The reverse String = %s\n", st2);
    return 0;
}
