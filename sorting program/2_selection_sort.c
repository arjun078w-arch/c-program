#include <stdio.h>
int main()
{
  int size;
  printf("enter the size of array");
  scanf("%d", &size);
  int arr[size];

  //entering the element of array
  printf("enter the elements of array");
  for (int i = 0; i < size; i++)
  {
    scanf("%d", &arr[i]);
  }


  //selection sort program : Minimum find + swap
  for (int i = 0; i < size; i++)
  { 
    int min = i;/*min=i ka reason hai ki jaise hi j wala loop complete hoga vo 1st position pe sabse chota element pahucha dega ab agar min= i na hota or j hota to min ki value 0 se start hoti or is baar hamesa ke liye array ki sabse chhoti value min=0 par hi milti ,j vle loop ke ander le ke ja nahi sakte nahi to uska scope khatam ho jayega or i wale ke bahar leke nahi ja sakte kyuki vaha value hamesha min ki previous value se start hogi*/
    for (int j = i; j < size; j++)
    {if (arr[min] > arr[j])
      { min = j;}
    }

    int temp = arr[i];
    arr[i] = arr[min];
    arr[min] = temp;
  }
//sorted array printing program
  printf("Sorted array:\n");
  for (int i = 0; i < size; i++)
  {
    printf("%d ", arr[i]); 
  }

  return 0;
}
/*
5 3 4 1 2       ← Original

↓ Pass 1
1 3 4 5 2

↓ Pass 2
1 2 4 5 3

↓ Pass 3
1 2 3 5 4

↓ Pass 4
1 2 3 4 5
*/


