#include <stdio.h>

int main()
{
    int r1, c1, r2, c2, i, j, k;
    printf("Enter number of rows and columns of Matrix 1: ");
    if (scanf("%d %d", &r1, &c1) != 2)
    {
        printf("Invalid Input!\n");
        return 1;
    }
    printf("Enter number of rows and columns of Matrix 2: ");
    if (scanf("%d %d", &r2, &c2) != 2)
    {
        printf("Invalid Input!\n");
        return 1;
    }
    if (r1 <= 0 || c1 <= 0 || r2 <= 0 || c2 <= 0)
    {
        printf("\n Error! Rows and Columns must be Positive. \n");
        return 1;
    }

    if (c1 != r2)
    {
        printf("\nError! no. of columns of Matrix 1 must be equal to no. of rows of Matrix 2\n");
        return 1;
    }
    int a[r1][c1], b[r2][c2], multi[r1][c2];
    printf("Enter elements of Matrix 1:\n");
    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c1; j++)
        {
            printf("Enter element a%d%d:  ", i + 1, j + 1);
            scanf("%d", &a[i][j]);
        }
    }
    for (i = 0; i < r2; i++)
    {
        for (j = 0; j < c2; j++)
        {
            printf("Enter element b%d%d:  ", i + 1, j + 1);
            scanf("%d", &b[i][j]);
        }
    }
    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c2; j++)
        {
            multi[i][j] = 0;
            for (k = 0; k < c1; k++)
            {
                multi[i][j] += a[i][k] * b[k][j];
            }
        }
    }
    printf("\nMultiplication of two matrices is : \n");
    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c2; j++)
        {
            printf("%d\t", multi[i][j]);
        }
        printf("\n");
    }
    return 0;
}