
#include <stdio.h>

struct Matrix
{
    int a[10][10];
    int row, col;
};

int main()
{
    struct Matrix m1, m2, sum;
    int i, j;

    printf("Enter rows and columns of first matrix: ");
    scanf("%d %d", &m1.row, &m1.col);

    printf("Enter elements of first matrix:\n");
    for(i = 0; i < m1.row; i++)
    {
        for(j = 0; j < m1.col; j++)
        {
            scanf("%d", &m1.a[i][j]);
        }
    }

    printf("Enter rows and columns of second matrix: ");
    scanf("%d %d", &m2.row, &m2.col);

    printf("Enter elements of second matrix:\n");
    for(i = 0; i < m2.row; i++)
    {
        for(j = 0; j < m2.col; j++)
        {
            scanf("%d", &m2.a[i][j]);
        }
    }

    if(m1.row == m2.row && m1.col == m2.col)
    {
        sum.row = m1.row;
        sum.col = m1.col;

        for(i = 0; i < sum.row; i++)
        {
            for(j = 0; j < sum.col; j++)
            {
                sum.a[i][j] = m1.a[i][j] + m2.a[i][j];
            }
        }

        printf("Sum of matrices:\n");
        for(i = 0; i < sum.row; i++)
        {
            for(j = 0; j < sum.col; j++)
            {
                printf("%d ", sum.a[i][j]);
            }
            printf("\n");
        }
    }
    else
    {
        printf("Matrix addition is not possible.");
    }

    return 0;
}
