#include <stdio.h>
#include <stdlib.h>

struct NODE{
  int data;
  struct NODE* link;
};

typedef struct NODE node;

node * front=NULL;
node* rear=NULL;

void insert (int val){
  node* ptr=(node*)malloc(sizeof(node));
  if(ptr==NULL){
    printf("queue is over flow");
  }else{
    ptr->data=val;
    ptr->link=NULL;
    if(front==NULL && rear==NULL){
      front=rear=ptr;
    }else{
      rear->link=ptr;
      rear=ptr;
    }
  }
}

int delete(){
  int val;
  if(front==NULL){
    printf("queue is under flow");
    return -1;
  }else{
    node*temp=front;
    val=front->data;
    front=front->link;

    if(front==NULL){
      rear=NULL;
    }

    free(temp);
    return val;
  }
}

void display(){
  node*ptr=front;
  while(ptr!=NULL){
    printf("%d",ptr->data);
    ptr=ptr->link;
  }
}

void menu(){
   printf("Main Menu:\n");
   printf("for insert value in queue press 1:\n");
   printf("for delete value in queue press 2:\n");
   printf("for display value in queue press 3:\n");
   printf("want to cancel all operation press 4:\n");
}

int main (){
  menu();
  
  int option;
  printf("enter the option you want to choose: ");
  scanf("%d",&option);
  do{
    switch(option){
      case 1:
      printf("enter the value you want to insert in the queue");
      int val;
      scanf("%d",&val);
      insert(val);
      break;
      case 2:
      printf("the value that has been deleted from queue is :%d",delete());
      break;
      case 3:
      printf("all value are :\n");
      display();
      break;
    }
    printf("want to see main menu again press 'y': ");
    char choice;
    scanf(" %c",&choice);
    if(choice=='y'){
      menu();
    }
    printf("want to choose any other operation\n click the option from main menu : ");
    scanf("%d",&option);
  }while(option!=4);

  return 0;
}




