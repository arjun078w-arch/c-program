#include <stdio.h>

int gcd(int a,int b){
  int rem;
  rem=a%b;

  if(rem==0)
  return b;
  else
  return gcd(b,rem);
  
}

int main(){
  printf("enter two numbers to find their gcd");
  int num1,num2;
  int res;
  scanf("%d %d",&num1,&num2);
  if (num1>num2)
  res=gcd(num1,num2);
  else
  res=gcd(num2,num1);

  printf("gcd of numbers \n num 1:%d \n num 2:%d \n is :%d",num1,num2,res);
  return 0;
}