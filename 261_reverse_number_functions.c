#include <stdio.h>
int reverseNumber(int n)
{
    int rev = 0, rem;
    while (n != 0)
    {
        rem = n % 10;
        rev = rev * 10 + rem;
        n = n / 10;
    }
    return rev;
}
int main()
{
    int n;
    printf("Enter an integer: ");
    scanf("%d", &n);
    printf("Reverse = %d", reverseNumber(n));
    return 0;
}
