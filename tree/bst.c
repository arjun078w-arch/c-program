#include <stdio.h>
#include <conio.h>
#include <malloc.h>

/*prepration of tree node*/

struct Node
{
  int data;
  struct Node *left;
  struct Node *right;
} *tree;

typedef struct Node node;
void create_tree()
{
  tree = NULL;
}

void insert()
{
  node *ptr, *nodeptr, *parentptr;

  printf("enter the value to insert");
  int val;
  scanf("%d", &val);
  ptr = (node *)malloc(sizeof(node));
    ptr->data = val;
    ptr->left=NULL;
    ptr->right=NULL;
  if (tree == NULL){
    tree = ptr;
    return;
  }
  else{
    nodeptr = parentptr = tree;
    if (val < parentptr->data){
      while (nodeptr->data != val){
        if ((val < nodeptr->data) && (nodeptr->left == NULL)){
          nodeptr->left = ptr;
          nodeptr=ptr;
        }else if ((val < nodeptr->data) && (nodeptr->left != NULL)){
          nodeptr=nodeptr->left;
        }
      }
    }else{
      while (nodeptr->data != val){
        if ((val > nodeptr->data) && (nodeptr->right == NULL)){
          nodeptr->right = ptr;
          nodeptr=ptr;
        }else if ((val > nodeptr->data) && (nodeptr->right != NULL))
        {
          nodeptr=nodeptr->right;
        }
      }
    }
  }
}

int main(){
  create_tree();
  insert();
  insert();
  insert();
  return 0;
}