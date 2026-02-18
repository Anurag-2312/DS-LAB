#include <stdio.h>
#include <stdlib.h>

void reverseArray(int *arr, int n)
{
  int first = 0;
  int last = n - 1;
  while (first < last)
  {
    int temp = arr[first];
    arr[first] = arr[last];
    arr[last] = temp;
    first++;
    last--;
  }
}

int main()
{
  int n;
  int *arr;
  printf("Enter the number of elements in the array: ");
  scanf("%d", &n);

  arr = (int *)malloc(n * sizeof(int));
  if (arr == NULL)
  {
    printf("Memory allocation failed\n");
    return 1;
  }

  printf("Enter the elements of the array:\n");
  for (int i = 0; i < n; i++)
  {
    scanf("%d", &arr[i]);
  }

  reverseArray(arr, n);

  printf("Reversed array:\n");
  for (int i = 0; i < n; i++)
  {
    printf("%d ", arr[i]);
  }
  printf("\n");

  free(arr);

  return 0;
}
