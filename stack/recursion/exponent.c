#include <stdio.h>

int expo(int x, int y){
  if(y==0){
    return 1;
  }else{
    return x*expo(x,y-1);
  }
}

int main (){
  printf("enter the base and power to calculate value ");
  int bs,exp;
  int res;

  scanf("%d %d",&bs,&exp);
  res=expo(bs,exp);
  printf(" The result of %d^%d is : %d",bs,exp,res);
  return 0;
}