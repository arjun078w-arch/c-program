#include <stdio.h>
#include <string.h>
#define max 100
int top=-1;
char st[max];

void push(char val){
  if(top==max-1){
    printf("stack overflow");
  }else{
    top++;
    st[top]=val;
  }
}

char pop(){
  char val;
  if(top==-1){
    printf("stack under flow");
    return -1; //'\0' null character hai ye and yaha ise hi return karna chahiye
  }else{
    val=st[top];
    top--;
    return val;
  }
}


int main(){
  int flag=1;char temp;
  char exp[max];

  printf("enter the experession");
  fgets(exp,sizeof(exp),stdin);

  printf("experession obtain");
  for(int i=0;i<strlen(exp);i++){
    printf("%c",exp[i]);
  }

  for(int i=0;i<strlen(exp);i++){
    if(exp[i]=='('||exp[i]=='{'||exp[i]=='['){
      push(exp[i]);
    }
    if(exp[i]==')'||exp[i]=='}'||exp[i]==']'){
      if(top==-1){
        flag=0;
      }else{
        temp=pop();
        if(exp[i]==')'&&(temp=='{'||temp=='[')){
          flag=0;
        }else if(exp[i]=='}'&&(temp=='('||temp=='[')){
          flag=0;
        }else if(exp[i]==']'&&(temp=='('||temp=='{')){
          flag=0;
        }
      }
    }
    
  }
  if(top>=0){
      flag=0;
    }
  if(flag==1){
      printf(" valid expression");
    }else{
      printf(" not a valid expression");
    }
  return 0;
}