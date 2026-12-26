#include<stdio.h>
#define size 100;

int partition(int arr[],int left,int right,int n){
  int loc=left;
  
/*while(((loc==left)||(loc==right))&&((loc!=left)||(loc!=right))) cna be replaced with left<right */
  while(left<right){
    
    if(left==loc){
      if(arr[loc]<=arr[right]){
      right--;

     /*
      printf("printing 1: \n");
      for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
      }
      printf("\n");*/ 
    
    }else{
      int temp=arr[loc];
      arr[loc]=arr[right];
      arr[right]=temp;
      loc=right;

      /*

      printf("printing 2:\n");
      for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
      }
      printf("\n");
      */

    }
    }else{
      if(arr[left]<=arr[loc]){
      left++;

      /*
      printf("printing 2:\n");
      for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
      }
      printf("\n");
      */

    }else{

      int temp=arr[left];
      arr[left]=arr[loc];
      arr[loc]=temp;
      loc=left;

     /*
      printf("printing 4: \n");
      for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
      }
      printf("\n");
     */

    }

  }
}
/*
printf("final");
for(int i=0;i<n;i++){
  printf("%d ",arr[i]);
}
printf("\n");
*/
return loc;
}
 
void quick_sort(int arr[],int left,int right,int n){
  int loc;
  if(left<right){
    loc=partition(arr,left,right,n);
    quick_sort(arr,left,loc-1,n);
    quick_sort(arr,loc+1,right,n);
    
  }


}

int main(){

   int n;
  printf("enter the size of array");
  scanf("%d",&n);
  int arr[n];

  printf("enter the elements of array:");
  for (int i=0;i<n;i++){
    scanf("%d",&arr[i]);
  }

  quick_sort(arr,0,n-1,n);

  printf("your sorted array is here:");
  for (int i=0;i<n;i++){
    printf("%d ",arr[i]);
  }
  return 0;
}