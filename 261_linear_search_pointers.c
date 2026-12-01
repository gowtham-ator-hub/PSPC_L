#include <stdio.h>
int main()
{
    int a[100], i, n, flag = 0, s;
    int *p = a;
    printf("Enter no of array values\n");
    scanf("%d", &n);
    printf("Enter elements numbers of array:\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", (p + i));
    }
    printf("Enter element you want to search:\n");
    scanf("%d", &s);
    for (i = 0; i < n; i++)
    {
        if (s == *(p + i))
        {
            flag = 1;
            printf("Element found at %d Position", i + 1);
            break;
        }
    }
    if (flag == 0)
    {
        printf("element not found");
    }
    return 0;
}
