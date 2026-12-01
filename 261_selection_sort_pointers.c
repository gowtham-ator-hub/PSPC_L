#include <stdio.h>
int main()
{
    int a[100], i, j, n, temp, min;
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
        min = i;
        for (j = i + 1; j < n; j++)
        {
            if (*(p + min) > *(p + j))
            {
                min = j;
            }
        }
        if (min != i)
        {
            temp = *(p + i);
            *(p + i) = *(p + min);
            *(p + min) = temp;
        }
    }
    printf("The Selected Sort array:\n");
    for (i = 0; i < n; i++)
    {
        printf("%d\t", *(p + i));
    }
    return 0;
}
