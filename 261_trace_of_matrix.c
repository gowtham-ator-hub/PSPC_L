#include <stdio.h>
int main()
{
    int i, j, r, c, sum = 0;
    printf("Enter values of r & c: ");
    scanf("%d%d", &r, &c);
    int a[r][c];
    if (r == c)
    {
        for (i = 0; i < r; i++)
        {
            for (j = 0; j < c; j++)
            {
                scanf("%d", &a[i][j]);
            }
        }
        for (i = 0; i < r; i++)
        {
            for (j = 0; j < c; j++)
            {
                if (i == j)
                {
                    sum = sum + a[i][j];
                }
            }
        }
        printf("The trace of given matrix = %d\n", sum);
    }
    return 0;
}
