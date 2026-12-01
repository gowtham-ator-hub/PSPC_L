#include <stdio.h>
int main()
{
    char St1[20], St2[20];
    int i;
    puts("Enter String");
    gets(St1);
    for (i = 0; St1[i] != '\0'; i++)
    {
        St2[i] = St1[i];
    }
    St2[i] = '\0';
    printf("copied String is %s", St2);
    return 0;
}
