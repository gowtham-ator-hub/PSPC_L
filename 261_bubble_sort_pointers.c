#include <stdio.h>
int main()
{
    int a[100], i, j, n, temp;
    int *p = a;
    printf("Enter no of array values\n");
    scanf("%d", &n);
    printf("Enter numbers\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", (p + i));
    }
    for (i = 0; i < n; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (*(p + i) > *(p + j))
            {
                temp = *(p + i);
                *(p + i) = *(p + j);
                *(p + j) = temp;
            }
        }
    }
    printf("The Sorted array:\n");
    for (i = 0; i < n; i++)
    {
        printf("%d\t", *(p + i));
    }
    return 0;
}
