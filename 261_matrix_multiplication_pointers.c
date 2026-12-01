#include <stdio.h>
int main()
{
    int A[10][10], B[10][10], C[10][10], i, j, k, R1, C1, R2, C2;
    printf("Enter Size of 1st matrix: ");
    scanf("%d%d", &R1, &C1);
    printf("Enter size of 2nd matrix: ");
    scanf("%d%d", &R2, &C2);
    if (C1 == R2)
    {
        printf("Enter 1st matrix values\n");
        for (i = 0; i < R1; i++)
        {
            for (j = 0; j < C1; j++)
            {
                scanf("%d", (*(A + i) + j));
            }
        }
        printf("Enter 2nd matrix values\n");
        for (i = 0; i < R2; i++)
        {
            for (j = 0; j < C2; j++)
            {
                scanf("%d", (*(B + i) + j));
            }
        }
        for (i = 0; i < R1; i++)
        {
            for (j = 0; j < C2; j++)
            {
                *(*(C + i) + j) = 0;
                for (k = 0; k < R2; k++)
                {
                    *(*(C + i) + j) += (*(*(A + i) + k)) * (*(*(B + k) + j));
                }
                printf("%d\t", *(*(C + i) + j));
            }
            printf("\n");
        }
    }
    else
    {
        printf("Sorry for your matrices multiplication is not possible");
    }
    return 0;
}
