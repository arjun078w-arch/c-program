
#include <stdio.h>
#include <stdlib.h>

struct node
{
  int info;
  struct node *link;
} *first = NULL;

typedef struct node NODE;

// Create linked list
void create()
{
  NODE *ptr, *cpt;
  char choice;

  if (first != NULL)
  {
    printf("Linked list already exists!\n");
    return;
  }

  do
  {
    ptr = (NODE *)malloc(sizeof(NODE));

    if (ptr == NULL)
    {
      printf("Overflow!\n");
      return;
    }

    printf("Enter node information: ");
    scanf("%d", &ptr->info);
    ptr->link = NULL;

    if (first == NULL)
    {
      first = ptr;
    }
    else
    {
      cpt = first;

      while (cpt->link != NULL)
      {
        cpt = cpt->link;
      }

      cpt->link = ptr;
    }

    printf("Want to add more nodes? (y/n): ");
    scanf(" %c", &choice);

  } while (choice == 'y');
}

// Display linked list
void display()
{
  NODE *ptr = first;

  if (first == NULL)
  {
    printf("Linked list is empty!\n");
    return;
  }

  printf("Linked list: ");

  while (ptr != NULL)
  {
    printf("%d -> ", ptr->info);
    ptr = ptr->link;
  }

  printf("NULL\n");
}

// Insert at beginning
void insertBeg()
{
  NODE *ptr = (NODE *)malloc(sizeof(NODE));

  if (ptr == NULL)
  {
    printf("Overflow!\n");
    return;
  }

  printf("Enter new node information: ");
  scanf("%d", &ptr->info);

  ptr->link = first;
  first = ptr;

  printf("Node inserted at beginning.\n");
}

// Insert at end
void insertEnd()
{
  NODE *ptr, *cpt;

  ptr = (NODE *)malloc(sizeof(NODE));

  if (ptr == NULL)
  {
    printf("Overflow!\n");
    return;
  }

  printf("Enter new node information: ");
  scanf("%d", &ptr->info);
  ptr->link = NULL;

  if (first == NULL)
  {
    first = ptr;
  }
  else
  {
    cpt = first;

    while (cpt->link != NULL)
    {
      cpt = cpt->link;
    }

    cpt->link = ptr;
  }

  printf("Node inserted at end.\n");
}

// Insert before a given value
void insertBefore()
{
  NODE *ptr, *pre = NULL, *post = first;
  int val;

  printf("Enter the value before which to insert: ");
  scanf("%d", &val);

  while (post != NULL && post->info != val)
  {
    pre = post;
    post = post->link;
  }

  if (post == NULL)
  {
    printf("Value not found!\n");
    return;
  }

  ptr = (NODE *)malloc(sizeof(NODE));

  if (ptr == NULL)
  {
    printf("Overflow!\n");
    return;
  }

  printf("Enter new node information: ");
  scanf("%d", &ptr->info);

  if (post == first)
  {
    ptr->link = first;
    first = ptr;
  }
  else
  {
    pre->link = ptr;
    ptr->link = post;
  }

  printf("Node inserted before %d.\n", val);
}

// Insert after a given value
void insertAfter()
{
  NODE *ptr, *pre = first;
  int val;

  printf("Enter the value after which to insert: ");
  scanf("%d", &val);

  while (pre != NULL && pre->info != val)
  {
    pre = pre->link;
  }

  if (pre == NULL)
  {
    printf("Value not found!\n");
    return;
  }

  ptr = (NODE *)malloc(sizeof(NODE));

  if (ptr == NULL)
  {
    printf("Overflow!\n");
    return;
  }

  printf("Enter new node information: ");
  scanf("%d", &ptr->info);

  ptr->link = pre->link;
  pre->link = ptr;

  printf("Node inserted after %d.\n", val);
}

// Delete from beginning
void deleteBeg()
{
  NODE *ptr;

  if (first == NULL)
  {
    printf("Linked list is empty!\n");
    return;
  }

  ptr = first;
  first = first->link;

  free(ptr);

  printf("First node deleted.\n");
}

// Delete from end
void deleteEnd()
{
  NODE *ptr, *pre = NULL;

  if (first == NULL)
  {
    printf("Linked list is empty!\n");
    return;
  }

  ptr = first;

  while (ptr->link != NULL)
  {
    pre = ptr;
    ptr = ptr->link;
  }

  if (pre == NULL)
  {
    first = NULL;
  }
  else
  {
    pre->link = NULL;
  }

  free(ptr);

  printf("Last node deleted.\n");
}

// Delete a node having a given value
void deleteValue()
{
  NODE *ptr = first, *pre = NULL;
  int val;

  printf("Enter the value to delete: ");
  scanf("%d", &val);

  while (ptr != NULL && ptr->info != val)
  {
    pre = ptr;
    ptr = ptr->link;
  }

  if (ptr == NULL)
  {
    printf("Value not found!\n");
    return;
  }

  if (pre == NULL)
  {
    first = ptr->link;
  }
  else
  {
    pre->link = ptr->link;
  }

  free(ptr);

  printf("Node deleted successfully.\n");
}

// Delete the node before a given value
void deleteBefore()
{
  NODE *ptr = first, *pre = NULL, *prepre = NULL;
  int val;

  printf("Enter the value before which node must be deleted: ");
  scanf("%d", &val);

  while (ptr != NULL && ptr->info != val)
  {
    prepre = pre;
    pre = ptr;
    ptr = ptr->link;
  }

  if (ptr == NULL)
  {
    printf("Value not found!\n");
    return;
  }

  if (pre == NULL)
  {
    printf("No node exists before this value!\n");
    return;
  }

  if (prepre == NULL)
  {
    first = ptr;
  }
  else
  {
    prepre->link = ptr;
  }

  free(pre);

  printf("Node before %d deleted.\n", val);
}

// Delete the node after a given value
void deleteAfter()
{
  NODE *ptr = first, *temp;
  int val;

  printf("Enter the value after which node must be deleted: ");
  scanf("%d", &val);

  while (ptr != NULL && ptr->info != val)
  {
    ptr = ptr->link;
  }

  if (ptr == NULL)
  {
    printf("Value not found!\n");
    return;
  }

  if (ptr->link == NULL)
  {
    printf("No node exists after this value!\n");
    return;
  }

  temp = ptr->link;
  ptr->link = temp->link;

  free(temp);

  printf("Node after %d deleted.\n", val);
}

// Main menu
int main(void)
{
  int num;
  char again;

  do
  {
    printf("\n\n===== SINGLY LINKED LIST =====\n");
    printf("1.  Create linked list\n");
    printf("2.  Display linked list\n");
    printf("3.  Insert at beginning\n");
    printf("4.  Insert at end\n");
    printf("5.  Insert before a value\n");
    printf("6.  Insert after a value\n");
    printf("7.  Delete from beginning\n");
    printf("8.  Delete from end\n");
    printf("9.  Delete a given value\n");
    printf("10. Delete before a value\n");
    printf("11. Delete after a value\n");
    printf("Enter your choice: ");

    scanf("%d", &num);

    switch (num)
    {
    case 1:
      create();
      break;

    case 2:
      display();
      break;

    case 3:
      insertBeg();
      break;

    case 4:
      insertEnd();
      break;

    case 5:
      insertBefore();
      break;

    case 6:
      insertAfter();
      break;

    case 7:
      deleteBeg();
      break;

    case 8:
      deleteEnd();
      break;

    case 9:
      deleteValue();
      break;

    case 10:
      deleteBefore();
      break;

    case 11:
      deleteAfter();
      break;

    default:
      printf("Invalid choice!\n");
    }

    printf("\nWant to perform another operation? (y/n): ");
    scanf(" %c", &again);

  } while (again == 'y');

  return 0;
}
