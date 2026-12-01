#include <stdio.h>
int sumArray(int a[], int n)
{
    int i, sum = 0;
    for (i = 0; i < n; i++)
    {
        sum = sum + a[i];
    }
    return sum;
}
int main()
{
    int n, i;
    printf("Enter the size of array: ");
    scanf("%d", &n);
    int a[n];
    printf("Enter %d elements\n", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    printf("Sum of array values = %d", sumArray(a, n));
    return 0;
}
