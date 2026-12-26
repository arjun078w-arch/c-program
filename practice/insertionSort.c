#include <stdio.h>

int main (){
  printf("enter the size of array");
  int size;
  scanf("%d",&size);
  int arr[size];

  printf("enter the elements of array :");
  for(int i=0;i<size;i++){
    scanf("%d",&arr[i]);
  }

  for(int i=1;i<size;i++){
    int temp=arr[i];
    int j;
    for(j=i-1;j>=0&&arr[j]>temp;j--){
      arr[j+1]=arr[j];
    }
    arr[j+1]=temp;
  }

      printf("Sorted array:\n");
    for(int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }

  return 0;
}