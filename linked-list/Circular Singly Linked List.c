
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int info;
    struct node *link;
} *first = NULL;

typedef struct node NODE;

// Create circular linked list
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
        ptr = (NODE*)malloc(sizeof(NODE));

        if (ptr == NULL)
        {
            printf("Overflow!\n");
            return;
        }

        printf("Enter node information: ");
        scanf("%d", &ptr->info);

        if (first == NULL)
        {
            first = ptr;
            ptr->link = first;
        }
        else
        {
            cpt = first;

            while (cpt->link != first)
            {
                cpt = cpt->link;
            }

            cpt->link = ptr;
            ptr->link = first;
        }

        printf("Want to add more nodes? (y/n): ");
        scanf(" %c", &choice);

    } while (choice == 'y');
}

// Display circular linked list
void display()
{
    NODE *ptr;

    if (first == NULL)
    {
        printf("Circular linked list is empty!\n");
        return;
    }

    ptr = first;

    printf("Circular linked list: ");

    do
    {
        printf("%d -> ", ptr->info);
        ptr = ptr->link;
    } while (ptr != first);

    printf("(back to first)\n");
}

// Insert at beginning
void insertBeg()
{
    NODE *ptr, *cpt;

    ptr = (NODE*)malloc(sizeof(NODE));

    if (ptr == NULL)
    {
        printf("Overflow!\n");
        return;
    }

    printf("Enter new node information: ");
    scanf("%d", &ptr->info);

    if (first == NULL)
    {
        first = ptr;
        ptr->link = first;
    }
    else
    {
        cpt = first;

        while (cpt->link != first)
        {
            cpt = cpt->link;
        }

        ptr->link = first;
        cpt->link = ptr;
        first = ptr;
    }

    printf("Node inserted at beginning.\n");
}

// Insert at end
void insertEnd()
{
    NODE *ptr, *cpt;

    ptr = (NODE*)malloc(sizeof(NODE));

    if (ptr == NULL)
    {
        printf("Overflow!\n");
        return;
    }

    printf("Enter new node information: ");
    scanf("%d", &ptr->info);

    if (first == NULL)
    {
        first = ptr;
        ptr->link = first;
    }
    else
    {
        cpt = first;

        while (cpt->link != first)
        {
            cpt = cpt->link;
        }

        cpt->link = ptr;
        ptr->link = first;
    }

    printf("Node inserted at end.\n");
}

// Insert before a given value
void insertBefore()
{
    NODE *ptr, *pre = NULL, *post;
    int val;

    if (first == NULL)
    {
        printf("Linked list is empty!\n");
        return;
    }

    printf("Enter the value before which to insert: ");
    scanf("%d", &val);

    post = first;

    do
    {
        if (post->info == val)
            break;

        pre = post;
        post = post->link;

    } while (post != first);

    if (post->info != val)
    {
        printf("Value not found!\n");
        return;
    }

    ptr = (NODE*)malloc(sizeof(NODE));

    if (ptr == NULL)
    {
        printf("Overflow!\n");
        return;
    }

    printf("Enter new node information: ");
    scanf("%d", &ptr->info);

    if (post == first)
    {
        NODE *last = first;

        while (last->link != first)
        {
            last = last->link;
        }

        ptr->link = first;
        last->link = ptr;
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
    NODE *ptr, *pre;
    int val;

    if (first == NULL)
    {
        printf("Linked list is empty!\n");
        return;
    }

    printf("Enter the value after which to insert: ");
    scanf("%d", &val);

    pre = first;

    do
    {
        if (pre->info == val)
            break;

        pre = pre->link;

    } while (pre != first);

    if (pre->info != val)
    {
        printf("Value not found!\n");
        return;
    }

    ptr = (NODE*)malloc(sizeof(NODE));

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
    NODE *ptr, *last;

    if (first == NULL)
    {
        printf("Linked list is empty!\n");
        return;
    }

    ptr = first;

    if (first->link == first)
    {
        first = NULL;
    }
    else
    {
        last = first;

        while (last->link != first)
        {
            last = last->link;
        }

        first = first->link;
        last->link = first;
    }

    free(ptr);
    printf("First node deleted.\n");
}

// Delete from end
void deleteEnd()
{
    NODE *ptr, *pre;

    if (first == NULL)
    {
        printf("Linked list is empty!\n");
        return;
    }

    ptr = first;
    pre = NULL;

    while (ptr->link != first)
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
        pre->link = first;
    }

    free(ptr);
    printf("Last node deleted.\n");
}

// Delete a node having a given value
void deleteValue()
{
    NODE *ptr, *pre = NULL, *last;
    int val;

    if (first == NULL)
    {
        printf("Linked list is empty!\n");
        return;
    }

    printf("Enter the value to delete: ");
    scanf("%d", &val);

    ptr = first;

    do
    {
        if (ptr->info == val)
            break;

        pre = ptr;
        ptr = ptr->link;

    } while (ptr != first);

    if (ptr->info != val)
    {
        printf("Value not found!\n");
        return;
    }

    if (ptr == first)
    {
        if (first->link == first)
        {
            first = NULL;
        }
        else
        {
            last = first;

            while (last->link != first)
            {
                last = last->link;
            }

            first = first->link;
            last->link = first;
        }
    }
    else
    {
        pre->link = ptr->link;
    }

    free(ptr);
    printf("Node deleted successfully.\n");
}

// Delete node before a given value
void deleteBefore()
{
    NODE *ptr, *pre, *prepre;
    int val;

    if (first == NULL || first->link == first)
    {
        printf("Not enough nodes to delete before a value!\n");
        return;
    }

    printf("Enter the value before which node must be deleted: ");
    scanf("%d", &val);

    prepre = NULL;
    pre = first;
    ptr = first->link;

    while (ptr->info != val && ptr != first)
    {
        prepre = pre;
        pre = ptr;
        ptr = ptr->link;
    }

    if (ptr->info != val)
    {
        printf("Value not found!\n");
        return;
    }

    // The target is first->link: delete first
    if (pre == first)
    {
        deleteBeg();
    }
    else
    {
        prepre->link = ptr;
        free(pre);
        printf("Node before %d deleted.\n", val);
    }
}

// Delete node after a given value
void deleteAfter()
{
    NODE *ptr, *temp;
    int val;

    if (first == NULL)
    {
        printf("Linked list is empty!\n");
        return;
    }

    printf("Enter the value after which node must be deleted: ");
    scanf("%d", &val);

    ptr = first;

    do
    {
        if (ptr->info == val)
            break;

        ptr = ptr->link;

    } while (ptr != first);

    if (ptr->info != val)
    {
        printf("Value not found!\n");
        return;
    }

    if (ptr->link == ptr)
    {
        printf("No node exists after this value!\n");
        return;
    }

    temp = ptr->link;

    if (temp == first)
    {
        deleteBeg();
    }
    else
    {
        ptr->link = temp->link;
        free(temp);
        printf("Node after %d deleted.\n", val);
    }
}

// Main menu
int main(void)
{
    int num;
    char again;

    do
    {
        printf("\n\n===== CIRCULAR SINGLY LINKED LIST =====\n");
        printf("1. Create linked list\n");
        printf("2. Display linked list\n");
        printf("3. Insert at beginning\n");
        printf("4. Insert at end\n");
        printf("5. Insert before a value\n");
        printf("6. Insert after a value\n");
        printf("7. Delete from beginning\n");
        printf("8. Delete from end\n");
        printf("9. Delete a given value\n");
        printf("10. Delete before a value\n");
        printf("11. Delete after a value\n");
        printf("Enter your choice: ");

        scanf("%d", &num);

        switch (num)
        {
            case 1:  create();       break;
            case 2:  display();      break;
            case 3:  insertBeg();    break;
            case 4:  insertEnd();    break;
            case 5:  insertBefore(); break;
            case 6:  insertAfter();  break;
            case 7:  deleteBeg();    break;
            case 8:  deleteEnd();    break;
            case 9:  deleteValue();  break;
            case 10: deleteBefore(); break;
            case 11: deleteAfter();  break;

            default:
                printf("Invalid choice!\n");
        }

        printf("\nWant to perform another operation? (y/n): ");
        scanf(" %c", &again);

    } while (again == 'y');

    return 0;
}
