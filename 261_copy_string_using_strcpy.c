#include <stdio.h>
#include <string.h>
int main()
{
    char St1[10], St2[10];
    puts("Enter String");
    gets(St1);
    strcpy(St2, St1);
    printf("copied String is %s", St2);
    return 0;
}
