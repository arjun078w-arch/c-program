#include <stdio.h>

int main()
{
    int size;

    printf("Enter the size of array: ");
    scanf("%d", &size);

    int arr[size];

    printf("Enter the elements of array:\n");
    for(int i = 0; i < size; i++)
    {
        scanf("%d", &arr[i]);
    }

    // Bubble Sort
    for(int i = 0; i < size - 1; i++)
    {
        for(int j = 0; j < size - i - 1; j++)
        {
            if(arr[j] > arr[j + 1])
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    printf("Sorted array:\n");

    for(int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}

/*
Initial:
5 3 4 1 2

Pass 1:
5 3 → 3 5 4 1 2
  5 4 → 3 4 5 1 2
    5 1 → 3 4 1 5 2
      5 2 → 3 4 1 2 5

Pass 2:
3 4 → 3 4 1 2 5       (no swap)
  4 1 → 3 1 4 2 5
    4 2 → 3 1 2 4 5

Pass 3:
3 1 → 1 3 2 4 5
  3 2 → 1 2 3 4 5
*/ 