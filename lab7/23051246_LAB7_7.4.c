#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

struct Node *front = NULL;
struct Node *rear = NULL;

void insert()
{
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    int value;

    if (!newNode)
    {
        printf("Memory allocation failed!\n");
        return;
    }

    printf("Enter the value to insert: ");
    scanf("%d", &value);

    newNode->data = value;
    newNode->next = NULL;

    if (front == NULL)
    {

        front = newNode;
        rear = newNode;
        rear->next = front;
    }
    else
    {

        rear->next = newNode;
        rear = newNode;
        rear->next = front;
    }
    printf("Inserted: %d\n", value);
}

void delete()
{
    if (front == NULL)
    {
        printf("Queue is Empty!\n");
        return;
    }

    struct Node *temp = front;
    int deletedData;

    if (front == rear)
    {

        deletedData = front->data;
        front = rear = NULL;
    }
    else
    {
        deletedData = front->data;
        front = front->next;
        rear->next = front;
    }

    free(temp);
    printf("Deleted element: %d\n", deletedData);
}

void display()
{
    if (front == NULL)
    {
        printf("Queue is Empty!\n");
        return;
    }

    struct Node *temp = front;
    printf("Queue elements are: ");

    do
    {
        printf("%d ", temp->data);
        temp = temp->next;
    } while (temp != front);

    printf("\n");
}

int main()
{
    int choice;

    while (1)
    {
        printf("\nCircular Queue Menu:\n");
        printf("1. Insert\n");
        printf("2. Delete\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            insert();
            break;
        case 2:
            delete ();
            break;
        case 3:
            display();
            break;
        case 4:
            printf("Exiting...\n");
            return 0;
        default:
            printf("Invalid choice, please try again.\n");
        }
    }
    return 0;
}
