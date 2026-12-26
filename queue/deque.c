#include <stdio.h>
#define max 10

/*
// insertRight
right=(right+1)%max;

// insertLeft
left=(left-1+max)%max;

// deleteRight
right=(right-1+max)%max;

// deleteLeft
left=(left+1)%max;
*/

int deque[max];
int left=-1;int right=-1;

void insertLeft(){
  int val;
  printf("enter the value that you want to add\n");
  scanf("%d",&val);
  if((left==0 && right==max-1)||(left==right+1)){
    printf("queue is overflow");
  }else{
    left=(left-1+max)%max;
    deque[left]=val;
  }
}
void insertRight(){
  int val;
  printf("enter the value to be inserted \n");
  scanf("%d ",&val);
  if((left==0&&right==max-1)||(left==right+1)){
    printf("queue is overflow");
  }else if(left==-1 && right==-1){
    left=right=0;
    deque[right]=val;
  }/*else if((left<right)&&(right<max-1)){
    right=right+1;
    deque[right]=val;
  }*/else {
    if(right==max-1){
      right=0;
      deque[right]=val;
    }else{
      right++;
      deque[right]=val;
    }

  }
}
int deleteLeft(){
  int val;
  if(left==-1&&right==-1){
    printf("queue is underflow");
    return;
  }else{
    val=deque[left];
    left=(left+1+max)%max;
    return val;

  }
}
int deleteRinght(){
  int val;
    if(left==-1&&right==-1){
    printf("queue is underflow");
    return;
  }else{
    val=deque[right];
    right=(right-1+max)%max;
    return val;
  }
  
}
void display(){
  int i=left;
  while(1){
    printf("%d",deque[i]);
    if(i=right){
      break;
    }
    i=(i+1)%max;
  }
}

void inputDeque(){
  int option;
  do{
    printf("click 1 for insert at right \n");
    printf("click 2 for delete from left \n");
    printf("click 3 for delete from right \n");
    printf("click 4 for display \n");
    printf("click 5 for exit \n");
    printf("enter the option \n");
    scanf("%d",option);
    switch(option){
      case 1:
      insertRight();
      break;
      case 2:
      deleteLeft();
      break;
      case 3:
      deleteRinght();
      break;
      case 4:
      display();
      break;
    }
  }while(option!=5);
}

void outputDeque(){
  int option;
  do{
    printf("click 1 for insert at left \n");
    printf("click 2 for insert at right \n");
    printf("click 3 for delete from left \n");
    printf("click 4 for display \n");
    printf("enter your option");
    scanf("%d",&option);
    switch(option){
      case 1:
      insertLeft();
      break;
      case 2:
      insertRight();
      break;
      case 3:
      deleteLeft();
      break;
      case 4:
      display();
      break;
    }
  }while(option!=5);
}

int main(){
  int option;
  printf("click 1 for input restricted deque\n");
  printf("click 2 for output restricted deque\n");
  scanf("%d",&option);
  switch(option){
    case 1:
    inputDeque();
    break;
    case 2:
    outputDeque();
    break;
  }
  return 0;
}
