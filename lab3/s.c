#include <stdio.h>
int main()
{
    int i, j, m, n, size = 0, k = 1;
    int SMatrix[10][3], matrix2[10][3], matrix3[10][3];
    printf("Enter the size of sparse matrix:");
    scanf("%d %d", &m, &n);
    printf("Enter the elements of sparse matrix:");
    for (i = 0; i < m; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &SMatrix[i][j]);
    for (i = 0; i < m; i++)
        for (j = 0; j < n; j++)
            if (SMatrix[i][j] != 0)
                size++;
    int TMatrix[size][3];
    TMatrix[0][0] = m;
    TMatrix[0][1] = n;
    TMatrix[0][2] = size;
    for (i = 0; i < m; i++)
    {
        for (j = 0; j < n; j++)
        {
            if (SMatrix[i][j] != 0)
            {
                TMatrix[k][0] = i;
                TMatrix[k][1] = j;
                TMatrix[k][2] = SMatrix[i][j];
                k++;
            }
        }
    }
    printf("\nSparse matrix in 3-tuple format: \n");
    for (i = 0; i <= size; i++)
    {
        for (j = 0; j < 3; j++)
            printf("%4d", TMatrix[i][j]);
        printf("\n");
    }

    return 0;
}
