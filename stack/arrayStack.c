#include <stdio.h>
#include <stdlib.h> 
#include <conio.h>

#define max 10

int st[max],top=-1;
void push (int st[],int val);
int pop (int st[]);
int peek(int st[]);
void display (int st[]);

int main (){
  int val, option;
  do {
    printf(" for push press 1 \n");
    printf(" for pop press 2 \n");
    printf(" for peek press 3 \n");
    printf(" for display press 4 \n");
    printf(" for exit press 5 \n");

    scanf("%d", &option);

    switch(option)
    {
      case 1: printf(" enter the number to be pushsed");
      scanf("%d",&val);
      push(st,val);
      break;

      case 2: val=pop(st);
      if(val!=-1)
        printf(" the value deleted from stack is : %d ",val);
        break;

        case 3: val = peek (st);
        if( val!=-1)
        printf(" the value stored at top of stack is : %d ", val);
        break;

        case 4: 
        display(st);
        break;
    }
  }while(option !=5);
  return 0;
}


void push (int st[], int val){
  if(top==max-1){
    printf("stack overflow");
  }else{
    top++;
    st[top]=val;
  }
}

int pop(int st[]){
  int val;
  if(top==-1){
    printf("stack underflow");
    return -1;
  }else{
    val=st[top];
    top--;
    return val;
  }
}

void display(int st[]){
  int i;
  if(top==-1){
    printf("stack is empty");
  }else{
    for(i=top;i>=0;i--){
      printf("%d \n",st[i]);
      
    }
  }
}

int peek(int st[]){
  int val;
  if(top==-1){
    printf("stack is empty");
    return -1;
  }else{
    return (val=st[top]);
  }
}