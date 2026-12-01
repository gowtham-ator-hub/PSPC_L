#include <stdio.h>
int binarySearch(int a[], int low, int high, int s)
{
    int mid;
    if (low <= high)
    {
        mid = (low + high) / 2;
        if (a[mid] == s)
        {
            return mid;
        }
        else if (a[mid] > s)
        {
            return binarySearch(a, low, mid - 1, s);
        }
        else
        {
            return binarySearch(a, mid + 1, high, s);
        }
    }
    return -1;
}
int main()
{
    int a[100], i, s, n, pos;
    printf("Enter no of array values\n");
    scanf("%d", &n);
    printf("Enter elements numbers of array:\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    printf("Enter element you want to search:\n");
    scanf("%d", &s);
    pos = binarySearch(a, 0, n - 1, s);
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
