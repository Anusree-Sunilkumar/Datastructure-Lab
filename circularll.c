#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;

// 1. Insert at beginning
void insert_begin()
{
    struct node *newnode, *last;

    newnode = (struct node *)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    if (head == NULL)
    {
        head = newnode;
        newnode->next = head;
    }
    else
    {
        last = head;

        while (last->next != head)
        {
            last = last->next;
        }

        newnode->next = head;
        last->next = newnode;
        head = newnode;
    }
}

// 2. Insert at end
void insert_end()
{
    struct node *newnode, *last;

    newnode = (struct node *)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    if (head == NULL)
    {
        head = newnode;
        newnode->next = head;
    }
    else
    {
        last = head;

        while (last->next != head)
        {
            last = last->next;
        }

        last->next = newnode;
        newnode->next = head;
    }
}

// 3. Insert at a position
void insert_position()
{
    struct node *newnode, *temp;
    int pos, i, count = 0;

    temp = head;

    // Count nodes
    if (head != NULL)
    {
        do
        {
            count++;
            temp = temp->next;
        }
        while (temp != head);
    }

    printf("Enter position: ");
    scanf("%d", &pos);

    if (pos < 1 || pos > count + 1)
    {
        printf("Invalid position\n");
        return;
    }

    if (pos == 1)
    {
        insert_begin();
        return;
    }

    newnode = (struct node *)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    temp = head;

    for (i = 1; i < pos - 1; i++)
    {
        temp = temp->next;
    }

    newnode->next = temp->next;
    temp->next = newnode;
}

// 4. Delete at beginning
void delete_begin()
{
    struct node *temp, *last;

    if (head == NULL)
    {
        printf("List is empty\n");
    }
    else if (head->next == head)
    {
        free(head);
        head = NULL;
    }
    else
    {
        temp = head;
        last = head;

        while (last->next != head)
        {
            last = last->next;
        }

        head = head->next;
        last->next = head;

        free(temp);
    }
}

// 5. Delete at end
void delete_end()
{
    struct node *last, *prev;

    if (head == NULL)
    {
        printf("List is empty\n");
    }
    else if (head->next == head)
    {
        free(head);
        head = NULL;
    }
    else
    {
        prev = NULL;
        last = head;

        while (last->next != head)
        {
            prev = last;
            last = last->next;
        }

        prev->next = head;

        free(last);
    }
}

// 6. Delete at a position
void delete_position()
{
    struct node *temp, *del;
    int pos, i, count = 0;

    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    temp = head;

    // Count nodes
    do
    {
        count++;
        temp = temp->next;
    }
    while (temp != head);

    printf("Enter position: ");
    scanf("%d", &pos);

    if (pos < 1 || pos > count)
    {
        printf("Invalid position\n");
        return;
    }

    if (pos == 1)
    {
        delete_begin();
        return;
    }

    temp = head;

    for (i = 1; i < pos - 1; i++)
    {
        temp = temp->next;
    }

    del = temp->next;

    temp->next = del->next;

    free(del);
}

// 7. Display
void display()
{
    struct node *temp;

    if (head == NULL)
    {
        printf("List is empty\n");
    }
    else
    {
        temp = head;

        printf("Circular linked list: ");

        do
        {
            printf("%d -> ", temp->data);
            temp = temp->next;
        }
        while (temp != head);

        printf("(back to head)\n");
    }
}

// Main function
int main()
{
    int choice;

    do
    {
        printf("\n--- Circular Linked List ---\n");
        printf("1. Insert at beginning\n");
        printf("2. Insert at end\n");
        printf("3. Insert at position\n");
        printf("4. Delete at beginning\n");
        printf("5. Delete at end\n");
        printf("6. Delete at position\n");
        printf("7. Display\n");
        printf("8. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                insert_begin();
                break;

            case 2:
                insert_end();
                break;

            case 3:
                insert_position();
                break;

            case 4:
                delete_begin();
                break;

            case 5:
                delete_end();
                break;

            case 6:
                delete_position();
                break;

            case 7:
                display();
                break;

            case 8:
                printf("Exiting...\n");
                break;

            default:
                printf("Invalid choice\n");
        }

    } while (choice != 8);

    return 0;
}