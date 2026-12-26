#include <stdio.h>
#define max 5

int queue[max];
int front=-1;int rear=-1;
void insert(int val){
  if(front==0 && rear==max-1){
  printf("queue is overflow");
  return;

 }
  if(front==-1 && rear==-1){
    front=rear=0;
    queue[front]=val;
  }else if(rear!=max-1){
    rear++;
    queue[rear]=val;
  }else if(rear==max-1 && front!=0){
    rear=0;
    queue[rear]=val;
  }
}
int delete(){
  int val;
  if(front==-1){
    printf("queue is underflow");
    return 0;
  }else if(front==rear){
    val=queue[front];
    front=rear=-1;
    return val;
  }else{
    if(front==max-1){
      val=queue[front];
      front=0;
      return val;
    }else{
      val=queue[front];
      front++;
      return val;
    }
  }
}
int peek(){
  if(front==-1){
  printf("queue is empty ");
  return -1;
}else{
  return queue[front];
}
  return 0;
}
void display(){
  int i=front;
  while(1){
    printf("%d ",queue[i]);
    if(i==rear)
    break;
    i=(i+1)%max;
  }
}

int main(){
  int option; int val;
  do{
    printf("for insert press 1\n");
    printf("for delete press 2\n");
    printf("for peek press 3\n");
    printf("for display press 4\n");
    printf("for exit press 5\n");
    printf("choose any of the following option\n");
    scanf("%d",&option);

    switch(option){
      case 1:
      printf("enter the value to insert in the circular queue :");
      scanf("%d",&val);
      insert(val);
      break;
      case 2: 
      val =delete();
      printf("the value has been deleted from queue is:%d",val);
      break;
      case 3: 
      val=peek();
      printf("value is %d",val);
      break;
      case 4:
      printf("All the value of queue is :\n");
      display();
      printf("\n");
      break;
    }
  }while(option!=5);
  return 0;
}