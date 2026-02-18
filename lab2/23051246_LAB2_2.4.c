#include <stdio.h>

int main()
{
    int n, i, j;
    printf("Enter the size of the matrix (n): ");
    scanf("%d", &n);

    int matrix[n][n];
    printf("Enter the elements of the matrix:\n");
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }
    int nonZeroCount = 0;
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            if (matrix[i][j] != 0)
            {
                nonZeroCount++;
            }
        }
    }
    printf("Number of non-zero elements: %d\n", nonZeroCount);
    for (i = 0; i < n; i++)
    {
        int rowSum = 0;
        for (j = 0; j < n; j++)
        {
            rowSum += matrix[i][j];
        }
        printf("Sum of elements in row %d: %d\n", i + 1, rowSum);
        printf("Average of elements in row %d: %.2f\n", i + 1, (float)rowSum / n);
    }

    for (j = 0; j < n; j++)
    {
        int colSum = 0;
        for (i = 0; i < n; i++)
        {
            colSum += matrix[i][j];
        }
        printf("Sum of elements in column %d: %d\n", j + 1, colSum);
        printf("Average of elements in column %d: %.2f\n", j + 1, (float)colSum / n);
    }

    return 0;
}