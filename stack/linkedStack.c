#include <stdio.h>
#include <stdlib.h>

struct NODE{
  int info;
  struct NODE *link;
};
typedef struct NODE node ;
node *top;

void push(int val){
  node *ptr;
    ptr=(node*)malloc(sizeof(node));
  if(ptr==NULL){
    printf("over flow");
  }else{
    
    ptr->info=val;
    ptr->link=top;
    top=ptr;

  }
}

int pop(){
  int val;
  if(top==NULL){
    printf(" stack underflow ");
    return -1;
  }else{
    node*ptr;
    ptr=top;
    val=top->info;
    top=top->link;
    free(top);
    return val;
  }
}
void display(){
  if(top==NULL){
    printf(" stack is under flow");
  }else{
    node*ptr=top;

    while(ptr!=NULL){
      printf("node value is %d \n",ptr->info);
      ptr=ptr->link;
    }
  }
}

int main (){
  int val, option;
  do {
    printf(" for push press 1 \n");
    printf(" for pop press 2 \n");
    printf(" for displays press 3 \n");
    printf(" for exit press 4 \n");

    scanf("%d", &option);

    switch(option)
    {
      case 1: printf(" enter the number to be pushsed");
      scanf("%d",&val);
      push(val);
      break;

      case 2: val=pop();
      if(val!=-1)
        printf(" the value deleted from stack is : %d ",val);
        break;

      case 3: 
        display();
        break;
    }
  }while(option !=4);
  return 0;
}
