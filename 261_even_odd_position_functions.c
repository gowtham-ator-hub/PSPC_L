#include <stdio.h>
void printPositions(int a[], int n)
{
    int i;
    printf("Elements at even position:\n");
    for (i = 0; i < n; i++)
    {
        if ((i + 1) % 2 == 0)
        {
            printf("%d ", a[i]);
        }
    }
    printf("\nElements at odd positions:\n");
    for (i = 0; i < n; i++)
    {
        if ((i + 1) % 2 != 0)
        {
            printf("%d ", a[i]);
        }
    }
}
int main()
{
    int n, i;
    printf("Enter size of array: ");
    scanf("%d", &n);
    int a[n];
    printf("Enter %d elements\n", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    printPositions(a, n);
    return 0;
}
