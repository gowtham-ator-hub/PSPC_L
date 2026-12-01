#include <stdio.h>
int linearSearch(int a[], int i, int n, int s)
{
    if (i >= n)
        return -1;
    if (a[i] == s)
        return i;
    return linearSearch(a, i + 1, n, s);
}
int main()
{
    int a[100], i, n, s, pos;
    printf("Enter no of array values\n");
    scanf("%d", &n);
    printf("Enter elements numbers of array:\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    printf("Enter element you want to search:\n");
    scanf("%d", &s);
    pos = linearSearch(a, 0, n, s);
    if (pos != -1)
    {
        printf("Element found at %d Position", pos + 1);
    }
    else
    {
        printf("element not found");
    }
    return 0;
}
