#include<stdio.h>

void main(){
  printf("enter the no. of elements of array");
  int size;
  scanf("%d",&size);
  int arr[size];

  printf("enter the elements of array in sorted order");
  for (int i=0;i<size;i++){
    scanf("%d",&arr[i]);
  }
  int high,low,mid,flag;
  flag=0;
  high=size-1;
  low=0;

  printf("enter the value you want to search in the array");
  int srch;
  scanf("%d",&srch);

  while(flag!=1 && low<=high){
    mid=(low+high)/2;
    if(srch==arr[mid]){
      flag=1;
    }else{
      if(arr[mid]<srch){
        low=mid+1;
      }else{
        high=mid-1;
      }
    }
  }

  if(flag==1){
    printf(" %d value is found at %d",srch,mid);
  }else{
    printf(" value not found ");
  }

}