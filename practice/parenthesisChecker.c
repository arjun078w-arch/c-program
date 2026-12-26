#include <stdio.h>
#include <string.h>

#define max 100

char st[max];
int top=-1;

void push(char val){
  if(top==max-1){
    printf("stack overflow");
  }else{
    top++;
    st[top]=val;
  }
}

char pop(){
  if(top==-1){
    printf("stack under flow");
    return '\0';
  }else{
    char val;
    val=st[top];
    top--;
    return val;
  }
}

int main (){
  int flag=1; 
  char temp;
  char exp[max];

  printf("enter the expression :");
  fgets(exp,sizeof(exp),stdin);
  exp[strcspn(exp,"\n")]='\0';

  printf("your entered expression is ");
  for(int i=0;i<strlen(exp);i++){
    printf("%c",exp[i]);
  }

  for(int i=0;i<strlen(exp);i++){
    if(exp[i]=='('||exp[i]=='{'||exp[i]=='['){
      push(exp[i]);
    }
    if(exp[i]==')'||exp[i]=='}'||exp[i]==']'){
      if(top==-1){
        flag=0;   //is line ka matlab hai ki jab expression ka pahla term closed bracket hai tab st wale string main koi bhi value nahi hogi it means it is invalid expression 
      }else{
        temp=pop();
        if((temp=='(')&&(exp[i]=='}'||exp[i]==']')){
        flag=0;
        }else if((temp=='{')&&(exp[i]==')'||exp[i]==']')){
        flag=0;
        }else if((temp=='[')&&(exp[i]==')'||exp[i]=='}')){
        flag=0;
        }
      }
    }
  }
  if(top!=-1){
      flag=0;
    }
    if(flag==0){
      printf("invalid expression");
    }else{
      printf("valid expression");
    }

}