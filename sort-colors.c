#include <stdio.h>
int main(){

  int size;

    printf("Enter the size of array: ");
    scanf("%d", &size);

    int arr[size];

    printf("Enter the elements of array:\n");
    for(int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }



    int low=0;
    int high=size-1;

    for(;low<=high;){
      if(arr[low]>=arr[high]){
        int temp = arr[low];
        arr[low]=arr[high];
        arr[high]=temp;
      }


    }


}