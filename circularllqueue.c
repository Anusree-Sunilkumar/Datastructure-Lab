#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *front = NULL, *rear = NULL;

void insert()
{
    struct node *newnode;

    newnode = (struct node *)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    if (front == NULL)
    {
        front = rear = newnode;//first element
        rear->next = front;//point the rear to front
    }
    else
    {
        rear->next = newnode;//add at rear
        rear = newnode;//make rear as newly added  node
        rear->next = front;//point it to front to make it circular
    }
}

void delete()
{
    struct node *temp;

    if (front == NULL)
        printf("Queue is empty\n");

    else if (front == rear)//only one element
    {
        printf("Deleted: %d\n", front->data);
        free(front);
        front = rear = NULL;
    }
    else
    {
        temp = front;
        printf("Deleted: %d\n", temp->data);

        front = front->next;//increment temp
        rear->next = front;//connect to form circular

        free(temp);
    }
}

void display()
{
    struct node *temp;

    if (front == NULL)
        printf("Queue is empty\n");
    else
    {
        temp = front;

        do
        {
            printf("%d ", temp->data);
            temp = temp->next;
        } while (temp != front);

        printf("\n");
    }
}

int main()
{
    int ch;

    while (1)
    {
        printf("\n1.Insert\n2.Delete\n3.Display\n4.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &ch);

        switch (ch)
        {
            case 1:
                insert();
                break;

            case 2:
                delete();
                break;

            case 3:
                display();
                break;

            case 4:
                exit(0);

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
} explain this