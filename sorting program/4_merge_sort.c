#include<stdio.h>

int merge(int arr[],int beg,int mid,int end){
  
  int i=beg,j=mid+1,index=beg,temp[100],k;
  while(i<=mid&&j<=end){
    if(arr[i]<arr[j]){
      temp[index]=arr[i];
      i++;
    }else{
      temp[index]=arr[j];
      j++;
    }
    index++;
  }
  if(i>mid){
    while (j<=end){
      temp[index]=arr[j];
      j++;
      index++;
    } 
  }
  else{
    while (i<=mid){
      temp[index]=arr[i];
      i++;
      index++;

    } 
  }
  
  for(k=beg;k<index;k++){
    arr[k]=temp[k];
  }
  return 0;
}
/*merge_sort function arrray ko todta hai,todta hai jab tak only  1 element hi accesable ho matla vo accesable range ko restrict kar deta hai*/

int merge_sort(int arr[],int beg,int end){
  int mid;
  if(beg<end){
    mid=(beg+end)/2;
    merge_sort(arr,beg,mid);
    merge_sort(arr,mid+1,end);
    merge(arr,beg,mid,end);
  }
  return 0;
}


int main(){
  int size;
  printf("enter the number of elements in the array :");
  scanf("%d",&size);
  int arr[size];

  printf("enter the elements of array :");
  for(int i =0;i<size;i++){
    scanf("%d",&arr[i]);
  }

  merge_sort(arr,0,size-1);

  printf("your sorted array is here :\n");
  for(int i =0;i<size;i++){
    printf("%d ",arr[i]);
  }

  return 0;
}