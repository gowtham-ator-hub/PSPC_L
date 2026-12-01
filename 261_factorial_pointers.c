#include <stdio.h>
int main()
{
    int i, n;
    long int fact = 1;
    int *pn = &n;
    long int *pf = &fact;
    printf("Enter a number: ");
    scanf("%d", pn);
    for (i = 1; i <= *pn; i++)
    {
        *pf = (*pf) * i;
    }
    printf("Factorial of %d = %ld", *pn, *pf);
    return 0;
}
