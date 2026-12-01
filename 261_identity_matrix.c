#include <stdio.h>
int main()
{
    int i, j, R, C, flag;
    printf("Enter no of rows and columns: ");
    scanf("%d%d", &R, &C);
    int a[R][C];
    for (i = 0; i < R; i++)
    {
        for (j = 0; j < C; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    flag = 1;
    for (i = 0; i < R; i++)
    {
        for (j = 0; j < C; j++)
        {
            if ((i == j) && (a[i][j] != 1))
            {
                flag = 0;
            }
            if ((i != j) && (a[i][j] != 0))
            {
                flag = 0;
            }
        }
    }
    if (flag == 1)
    {
        printf("It is identity Matrix");
    }
    else
    {
        printf("not an identity matrix");
    }
    return 0;
}
