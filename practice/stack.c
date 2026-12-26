#include <stdio.h>
#include <stdlib.h>

struct NODE {
  int info;
  struct NODE * link;
};

typedef struct NODE node;
node * top;

void push (int val){
  node * ptr;
  ptr=(node*)malloc(sizeof(node));
   if(ptr==NULL){
    printf("stack overflow");
   }else{
    ptr->link=top;
    ptr->info=val;
    top=ptr;
   }
}

int pop(){
  int val;
  if(top==NULL){
    printf("stack underflow");
    return -1;
  }else{
    val=top->info;
    node *ptr=top;
    top=top->link;
    free(ptr);
    return val;
  }
 
}
int peek(){
  int val;
  if(top==NULL){
    printf("stack underflow");
    return -1;
  }else{
    val=top->info;
    return val;
  }
}

void display (){
  if(top==NULL){
    printf("stack underflow");
    return;
  }else{
    node* ptr=top;
  while(ptr!=NULL){
    printf("%d \n",ptr->info);
    ptr=ptr->link;
  }
  }
}
