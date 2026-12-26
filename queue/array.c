#include <stdio.h>
#define max 2
int queue[max];
int front =-1 , rear=-1;
void insert (int val){
  if(rear==max-1){
    printf("queue overflow");
  }else if (rear==-1 && front==-1){
    rear=front=0;
  }else{
    rear++;
  }
  queue[rear]=val;

}
int delete_element (){
  int val;
  if(front==-1 && rear==-1){
    printf("stack underflow");
    return -1;
  }else{
    val=queue[front];
    
    front++;
    if(front>rear){
      rear=front=-1;
    }
    return val;
  }
}
int peek(){
if(front==-1||front>rear){
  printf("queue is empty ");
  return -1;
}else{
  return queue[front];
}
}
void display(){
  int i;
  printf("\n");
  if(front==-1||front>rear)
  printf("\n queue is empty");
  else{
    for(i=front;i<=rear;i++){
      printf(" %d",queue[i]);
    }
    printf("");
  }
}

int main (){
  int option, val;
  do{
    printf("press 1 for insert element\n");
    printf("press 2 for insert element\n");
    printf("press 3 for peek\n");
    printf("press 4 for display\n");
    printf("press 5 for exit\n");
    printf("enter your option\n");
    scanf(" %d",&option);
    switch(option){
      case 1:
      printf("enter the value to insert in queue ");
      scanf("%d",&val);
      insert(val);
      break;
      case 2:
      val=delete_element();
      printf("value deleted from queue is %d ",val);
      break;
      case 3:
      val = peek();
      if (val != -1)
      printf("\n The first value in queue is : %d", val);
      break;
      case 4:
      display();
      break;

    }
  }while(option != 5);
  return 0;
}