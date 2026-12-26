#include <stdio.h>
#include <stdlib.h>

struct NODE
{
  int data;
  struct NODE *link;
};

typedef struct NODE node;
node *front, *rear;

void insert(int val)
{
  node *ptr = (node *)malloc(sizeof(node));
  if (ptr == NULL)
  {
    printf("queue overflow");
  }
  else
  {

    ptr->data = val;
    ptr->link = NULL;
    if (front == NULL && rear == NULL)
    {
      front = rear = ptr;
    }
    else
    {
      rear->link = ptr;
      rear = ptr;
    }
  }
}
int delete()
{
  int val;
  if (front == NULL)
  {
    printf("queue underflow");
    return -1;
  }
  else
  {
    node *ptr;
    ptr = front;

    val = front->data;
    front = front->link;

    if (front == NULL)
    {
      rear = NULL;
    }

    free(ptr);
    return val;
  }
}

void display()
{
  node *ptr;
  ptr = front;
  if (ptr == NULL)
  {
    printf("queue is empty ");
  }
  else
  {
    while (ptr != NULL)
    {
      printf("%d ", ptr->data);
      ptr = ptr->link;
    }
  }
}

int main()
{
  int option;
  int val;

  do
  {
    printf("\n to insert a value in queue click 1");
    printf("\n to delete value in queue click 2");
    printf("\n to display all value of queue click 3");
    printf("\n to exit from this click 4");
    printf("\n enter your option :");
    scanf("%d", &option);
    switch (option)
    {
    case 1:
      printf("enter the value to insert :");
      scanf("%d", &val);
      insert(val);
      break;
    case 2:
      val = delete();
      printf("the value delete from queue is:%d", val);
      break;
    case 3:
      printf("we are going to display all the value of queue \n");
      display();
      break;
    }
  } while (option != 4);
  return 0;
}