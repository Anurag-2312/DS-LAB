#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

struct Node *front = NULL;
struct Node *rear = NULL;

void insertAtRear()
{
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    int value;

    if (!newNode)
    {
        printf("Memory allocation failed!\n");
        return;
    }

    printf("Enter the value to insert at rear: ");
    scanf("%d", &value);
    newNode->data = value;
    newNode->next = NULL;

    if (rear == NULL)
    {
        front = rear = newNode;
    }
    else
    {
        rear->next = newNode;
        rear = newNode;
    }
    printf("Inserted %d at the rear end.\n", value);
}

void insertAtFront()
{
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    int value;

    if (!newNode)
    {
        printf("Memory allocation failed!\n");
        return;
    }

    printf("Enter the value to insert at front: ");
    scanf("%d", &value);
    newNode->data = value;
    newNode->next = front;
    front = newNode;

    if (rear == NULL)
    {
        rear = newNode;
    }

    printf("Inserted %d at the front end.\n", value);
}

void deleteAtFront()
{
    if (front == NULL)
    {
        printf("Deque is empty, nothing to delete.\n");
        return;
    }

    struct Node *temp = front;
    printf("Deleted %d from the front end.\n", temp->data);

    front = front->next;
    if (front == NULL)
    {
        rear = NULL;
    }

    free(temp);
}

void deleteAtRear()
{
    if (rear == NULL)
    {
        printf("Deque is empty, nothing to delete.\n");
        return;
    }

    struct Node *temp = front;

    if (front == rear)
    {
        printf("Deleted %d from the rear end.\n", front->data);
        free(front);
        front = rear = NULL;
        return;
    }

    while (temp->next != rear)
    {
        temp = temp->next;
    }

    printf("Deleted %d from the rear end.\n", rear->data);
    free(rear);
    rear = temp;
    rear->next = NULL;
}

void display()
{
    if (front == NULL)
    {
        printf("Deque is empty.\n");
        return;
    }

    struct Node *temp = front;
    printf("Deque elements: ");
    while (temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

int main()
{
    int choice;

    while (1)
    {
        printf("\nDeque Operations Menu:\n");
        printf("1. Insert at rear end\n");
        printf("2. Insert at front end\n");
        printf("3. Delete at front end\n");
        printf("4. Delete at rear end\n");
        printf("5. Display\n");
        printf("6. Quit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            insertAtRear();
            break;
        case 2:
            insertAtFront();
            break;
        case 3:
            deleteAtFront();
            break;
        case 4:
            deleteAtRear();
            break;
        case 5:
            display();
            break;
        case 6:
            printf("Exiting...\n");
            return 0;
        default:
            printf("Invalid choice, please try again.\n");
        }
    }
    return 0;
}
