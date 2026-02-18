#include <stdio.h>

void transpose(int a[][3], int b[][3]);

int main()
{
    int i, j, a[10][3], b[10][3];

    printf("Enter no. of rows, no. of columns and non-zero elements for sparse Matrix:");

    scanf("%d %d %d", &a[0][0], &a[0][1], &a[0][2]);

    printf("Enter the row, column and value: \n");
    for (i = 1; i <= a[0][2]; i++)
    {
        scanf("%d %d %d", &a[i][0], &a[i][1], &a[i][2]);
    }
    printf("\nSparse matrix : \n");

    for (i = 0; i <= a[0][2]; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("%4d", a[i][j]);
        }
        printf("\n");
    }
    transpose(a, b);
    printf("\nAfter transpose Sparse matrix : \n");

    for (i = 0; i <= b[0][2]; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("%4d", b[i][j]);
        }
        printf("\n");
    }

    return 0;
}

void transpose(int a[][3], int b[][3])
{
    int i, j, k, n;
    b[0][0] = a[0][1];
    b[0][1] = a[0][0];
    b[0][2] = a[0][2];

    k = 1;
    n = a[0][2];

    for (i = 0; i < a[0][1]; i++)
    {
        for (j = 1; j <= n; j++)
        {

            if (i == a[j][1])
            {
                b[k][0] = i;
                b[k][1] = a[j][0];
                b[k][2] = a[j][2];
                k++;
            }
        }
    }
}