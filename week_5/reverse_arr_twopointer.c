#include <stdio.h>

int main()
{
  int size;
  printf("enter the size of array");
  scanf("%d", &size);
  int arr[size];
  printf("enter the elements of array");
  for (int i = 0; i < size; i++)
  {
    scanf("%d", &arr[i]);
  }

  // reversing the array

  int *a;
  int *b;
  int k = size - 1;
  a = &arr[0];
  b = &arr[k];
  int mid = size / 2;

  for (int i = 1; i <= mid; i++)
  {
     int temp = *a;
     *a = *b;
     *b = temp;
      a++;
    b--;


  }
  
  printf(" the elements of array are\n");
  for (int i = 0; i < size; i++)
  {
   printf("%d ", arr[i]);

  }
}