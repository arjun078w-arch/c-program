#include <stdio.h>
#include <stdlib.h>

struct NODE {
  char sign;
  int coff;
  int expo;
  struct NODE *link;
};
typedef struct NODE node;

node* create(){
  node* head=NULL;
  node*ptr;
  node*cpt;
  char option;
  do {
    ptr=(node*)malloc(sizeof(node));
    printf("enter the sign,coffecient and exponent of the polynomial in decending order:\n");
    scanf(" %c %d %d",&ptr->sign,&ptr->coff,&ptr->expo);
    ptr->link=NULL;
    if(head==NULL){
      head=ptr;
    }else{
      cpt=head;
      while(cpt->link!=NULL){
        cpt=cpt->link;
      }
      cpt->link=ptr;
    
    }
    printf("do you have term? and want add press 'y' for continue");
    scanf(" %c",&option);
  
  }while(option=='y');
  return head;
}

node*add(node*p1,node*p2){
  
  node* head=NULL;
  node* temp;
  node*new;
  while(p1!=NULL && p2!=NULL){
    new=(node*)malloc(sizeof(node));
    new->link=NULL;
    if(p1->expo==p2->expo){
      if(p1->sign=='+'&&p2->sign=='+'){
        new->coff=p1->coff+p2->coff;
        new->expo=p1->expo;
        new->sign='+';
        p1=p1->link;
        p2=p2->link;
      }else if(p1->sign=='-'&&p2->sign=='-'){
        new->coff=p1->coff+p2->coff;
        new->expo=p1->expo;
        new->sign='-';
        p1=p1->link;
        p2=p2->link;

      }else{
        if(p1->coff>p2->coff){
          new->coff=p1->coff-p2->coff;
          new->expo=p1->expo;
          new->sign=p1->sign;
          p1=p1->link;
          p2=p2->link;
        }else{
          new->coff=p2->coff-p1->coff;
          new->expo=p1->expo;
          new->sign=p2->sign;
          p1=p1->link;
          p2=p2->link;
        }
      }
    }else{
      if(p1->expo>p2->expo){
         new->coff=p1->coff;
         new->expo=p1->expo;
         new->sign=p1->sign;
         p1=p1->link;
      }else{
        new->coff=p2->coff;
         new->expo=p2->expo;
         new->sign=p2->sign;
         p2=p2->link;
      }
    }
    if(head==NULL){
      head=new;
    }else{
      temp=head;
      while(temp->link!=NULL){
          temp=temp->link;
      }
      temp->link=new;
    }
  }
    if(head!=NULL){
    temp=head;
    while(temp->link!=NULL){
        temp=temp->link;
    }
}
  while(p1!=NULL){
   temp->link=p1;
   temp=p1;
   p1=p1->link;
  }
  while(p2!=NULL){
   temp->link=p2;
   temp=p2;
   p2=p2->link;
  }
  return head;
}

void display(node *head)
{
  node*temp=head;
    while(temp != NULL)
    {
        printf("%c%dx^%d",temp->sign, temp->coff, temp->expo);
        temp = temp->link;
    }
}

int main()
{
    node *p, *q, *result;

    printf("Enter first polynomial:\n");
    p = create();

    printf("Enter second polynomial:\n");
    q = create();

    result = add(p, q);

    printf("\nResultant polynomial:\n");
    display(result);

    return 0;
}