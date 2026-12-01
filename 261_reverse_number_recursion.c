#include <stdio.h>
int rev = 0;
int reverseNumber(int n)
{
    if (n == 0)
    {
        return rev;
    }
    rev = rev * 10 + (n % 10);
    return reverseNumber(n / 10);
}
int main()
{
    int n;
    printf("Enter an integer: ");
    scanf("%d", &n);
    printf("Reverse = %d", reverseNumber(n));
    return 0;
}
