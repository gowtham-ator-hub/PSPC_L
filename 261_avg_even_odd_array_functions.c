#include <stdio.h>
void avgEvenOdd(int a[], int n)
{
    int i, even_sum = 0, odd_sum = 0, even_count = 0, odd_count = 0;
    float even_Avg, odd_Avg;
    for (i = 0; i < n; i++)
    {
        if (a[i] % 2 == 0)
        {
            even_sum = even_sum + a[i];
            even_count++;
        }
        else
        {
            odd_sum = odd_sum + a[i];
            odd_count++;
        }
    }
    if (even_count > 0)
    {
        even_Avg = (float)even_sum / even_count;
        printf("Average of even numbers = %.2f\n", even_Avg);
    }
    else
    {
        printf("No even numbers in the Array\n");
    }
    if (odd_count > 0)
    {
        odd_Avg = (float)odd_sum / odd_count;
        printf("Average of odd numbers = %.2f\n", odd_Avg);
    }
    else
    {
        printf("No odd numbers in the Array\n");
    }
}
int main()
{
    int a[100], n, i;
    printf("Enter size of array: ");
    scanf("%d", &n);
    printf("Enter array elements:\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    avgEvenOdd(a, n);
    return 0;
}
