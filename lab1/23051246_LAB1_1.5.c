#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, exist = 0;
    int *arr;
    printf("Enter the value of n:");
    scanf("%d", &n);

    arr = (int *)malloc(n * sizeof(int));
    if (arr == NULL)
    {
        printf("Memory is Empty");
        return 1;
    }
    printf("enter the Elements:\n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    int search;
    printf("Enter the Element to be searched:\n");
    scanf("%d", &search);
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == search)
        {
            printf("%d exists at index %d\n", search, i);
            exist = 1;
            break;
        }
    }
    if (!exist)
    {
        printf("%d does not exist in the array\n", search);
    }
    free(arr);
    return 0;
}
