#include <stdio.h>

int main()
{
    int n1, n2;

    printf("Enter first number: ");
    scanf("%d", &n1);
    printf("Enter second number: ");
    scanf("%d", &n2);

    compare(&n1, &n2);

    return 0;
}

void compare(int *a, int *b)
{
    if (*a > *b)
    {
        printf("%d is greater than %d\n", *a, *b);
    }
    else if (*a < *b)
    {
        printf("%d is less than %d\n", *a, *b);
    }
    else
    {
        printf("%d is equal to %d\n", *a, *b);
    }
}
