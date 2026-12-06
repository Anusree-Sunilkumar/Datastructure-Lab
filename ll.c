#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;

void insert_begin()
{
    struct node *newnode = malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    newnode->next = head;
    head = newnode;
}

void insert_end()
{
    struct node *newnode, *temp = head;

    newnode = malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    newnode->next = NULL;

    if (head == NULL)
        head = newnode;
    else
    {
        while (temp->next != NULL)//temp will be the last node
            temp = temp->next;

        temp->next = newnode;
    }
}

void insert_pos()
{
    struct node *newnode, *temp = head;
    int pos, i;

    printf("Enter position: ");
    scanf("%d", &pos);

    newnode = malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    if (pos == 1)
    {
        newnode->next = head;
        head = newnode;
        return;
    }

    for (i = 1; i < pos - 1 && temp != NULL; i++)//i stops before the needed position
        temp = temp->next;//temp will be the node that is just before the position where we want to insert

    if (temp == NULL)
    {
        printf("Invalid position\n");
        free(newnode);
        return;
    }

    newnode->next = temp->next;
    temp->next = newnode;
}

void delete_begin()
{
    struct node *temp;

    if (head == NULL)
        printf("List is empty\n");
    else
    {
        temp = head;
        head = head->next;

        printf("Deleted: %d\n", temp->data);
        free(temp);
    }
}

void delete_end()
{
    struct node *temp = head;

    if (head == NULL)
        printf("List is empty\n");
    else if (head->next == NULL)
    {
        printf("Deleted: %d\n", head->data);
        free(head);
        head = NULL;
    }
    else
    {
        while (temp->next->next != NULL)
            temp = temp->next;

        printf("Deleted: %d\n", temp->next->data);
        free(temp->next);
        temp->next = NULL;
    }
}

void delete_pos()
{
    struct node *temp = head, *del;
    int pos, i;

    printf("Enter position: ");
    scanf("%d", &pos);

    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    if (pos == 1)
    {
        delete_begin();
        return;
    }

    for (i = 1; i < pos - 1 && temp != NULL; i++)
        temp = temp->next;

    if (temp == NULL || temp->next == NULL)
    {
        printf("Invalid position\n");
        return;
    }

    del = temp->next;
    temp->next = del->next;

    printf("Deleted: %d\n", del->data);
    free(del);
}

void display()
{
    struct node *temp = head;

    if (head == NULL)
        printf("List is empty\n");
    else
    {
        while (temp != NULL)
        {
            printf("%d -> ", temp->data);
            temp = temp->next;
        }

        printf("NULL\n");
    }
}

int main()
{
    int ch;

    while (1)
    {
        printf("\n1.Insert beginning");
        printf("\n2.Insert end");
        printf("\n3.Insert position");
        printf("\n4.Delete beginning");
        printf("\n5.Delete end");
        printf("\n6.Delete position");
        printf("\n7.Display");
        printf("\n8.Exit");

        printf("\nEnter choice: ");
        scanf("%d", &ch);

        switch (ch)
        {
            case 1: insert_begin(); break;
            case 2: insert_end(); break;
            case 3: insert_pos(); break;
            case 4: delete_begin(); break;
            case 5: delete_end(); break;
            case 6: delete_pos(); break;
            case 7: display(); break;
            case 8: exit(0);
            default: printf("Invalid choice\n");
        }
    }

    return 0;
}