#include <stdio.h>
void traverse(int arr[], int n);
int insert(int arr[], int n, int loc, int element);
int delete(int arr[], int n, int loc);
void merge(int arr[], int m, int y[], int n, int z[]);

int main()
{
    int x[100], n, choice, loc, element, m, y[100], z[100];
    printf("Enter the value of n:");
    scanf("%d", &n);
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &x[i]);
    }
    do
    {
        printf("choose the operation : \n");
        printf("1. Traverse\n");
        printf("2 .Insert\n");
        printf("3. Delete\n");
        printf("4. Merge\n");
        printf("5. Exit\n");
        printf("Enter Choice:");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            traverse(x, n);
            break;

        case 2:
            printf("Enter the element to be inserted:");
            scanf("%d", &element);
            printf("Enter the position to be inserted:");
            scanf("%d", &loc);
            n = insert(x, n, loc, element);
            printf("Array after insertion:\n");
            traverse(x, n);
            break;

        case 3:
            printf("Enter the position to be deleted:");
            scanf("%d", &loc);
            n = delete (x, n, loc);
            printf("Array after deletion:\n");
            traverse(x, n);
            break;

        case 4:
            printf("Enter the size of the second array:");
            scanf("%d", &m);
            printf("Enter %d elements for the second array:\n", m);
            for (int i = 0; i < m; i++)
            {
                scanf("%d", &y[i]);
            }
            merge(x, n, y, m, z);
            printf("Merged Array:\n");
            traverse(z, n + m);
            break;

        case 5:
            printf("Exit program\n");
            break;

        default:
            printf("Invalid choice\n");
        }
    } while (choice != 5);
    return 0;
}

void traverse(int arr[], int n)
{
    int i;
    for (i = 0; i < n; i++)
    {
        printf("%d\n", arr[i]);
    }
}

int insert(int arr[], int n, int loc, int element)
{

    if (loc < 0 && loc > n)
    {
        printf("invalid position\n");
    }
    for (int i = n - 1; i >= loc; i--)
    {
        arr[i + 1] = arr[i];
    }
    arr[loc] = element;
    n++;
    return n;
}

int delete(int arr[], int n, int loc)
{
    if (loc < 0 || loc >= n)
    {
        printf("Invalid position!\n");
    }
    for (int i = loc; i < n; i++)
    {
        arr[i] = arr[i + 1];
    }
    n = n - 1;
    return n;
}

void merge(int arr[], int m, int y[], int n, int z[])
{
    int i, j = 0;
    for (i = 0; i < m; i++)
    {
        z[j] = arr[i];
        j++;
    }
    for (i = 0; i < n; i++)
    {
        z[j] = y[i];
        j++;
    }
}
