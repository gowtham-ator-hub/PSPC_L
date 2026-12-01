#include <stdio.h>
int main()
{
    int A[10][10], B[10][10], C[10][10], i, j, R1, C1, R2, C2;
    printf("Enter size of 1st Matrix: ");
    scanf("%d%d", &R1, &C1);
    printf("Enter size of 2nd Matrix: ");
    scanf("%d%d", &R2, &C2);
    if ((R1 == R2) && (C1 == C2))
    {
        printf("Enter 1st matrix values\n");
        for (i = 0; i < R1; i++)
        {
            for (j = 0; j < C1; j++)
            {
                scanf("%d", (*(A + i) + j));
            }
        }
        printf("Enter 2nd Matrix values\n");
        for (i = 0; i < R2; i++)
        {
            for (j = 0; j < C2; j++)
            {
                scanf("%d", (*(B + i) + j));
            }
        }
        for (i = 0; i < R1; i++)
        {
            for (j = 0; j < C1; j++)
            {
                *(*(C + i) + j) = *(*(A + i) + j) + *(*(B + i) + j);
            }
        }
        printf("The Resultant matrix\n");
        for (i = 0; i < R1; i++)
        {
            for (j = 0; j < C1; j++)
            {
                printf("%d\t", *(*(C + i) + j));
            }
            printf("\n");
        }
    }
    else
    {
        printf("Sorry! your size doesn't Support Matrix Addition try with other sizes\n");
    }
    return 0;
}
