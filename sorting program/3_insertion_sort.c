#include<stdio.h>
int main(){
  int size;

    printf("Enter the size of array: ");
    scanf("%d", &size);

    int arr[size];

    printf("Enter the elements of array:\n");
    for(int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    //insertion sort:Element उठाओ + बड़े elements shift + insert
    for(int i=1;i<size;i++){
      int temp=arr[i];
      int j;
      for(j=i-1;temp<arr[j]&&j>=0;j--){
        arr[j+1]=arr[j];
      }
      arr[j+1]=temp;
    }

    //printing sorted array
    printf("Sorted array:\n");
    for(int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }


  return 0;
}

/*
Original:
5 3 4 1 2

↓ 3 को insert करो

3 5 4 1 2

↓ 4 को insert करो

3 4 5 1 2

↓ 1 को insert करो

1 3 4 5 2

↓ 2 को insert करो

1 2 3 4 5
*/

