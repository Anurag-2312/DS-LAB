#include <stdio.h>
#include <stdlib.h>

#define MAX 100

struct Queue
{
    int items[MAX];
    int front;
    int rear;
};

void initializeQueue(struct Queue *q)
{
    q->front = -1;
    q->rear = -1;
}

int isEmpty(struct Queue *q)
{
    return (q->front == -1);
}

int isFull(struct Queue *q)
{
    return (q->rear == MAX - 1);
}

void insert(struct Queue *q, int value)
{
    if (isFull(q))
    {
        printf("Queue overflow\n");
        return;
    }
    if (isEmpty(q))
    {
        q->front = 0;
    }
    q->items[++q->rear] = value;
    printf("Element %d added to the queue.\n", value);
}

void delete(struct Queue *q)
{
    if (isEmpty(q))
    {
        printf("Queue underflow, cannot delete element.\n");
        return;
    }
    printf("Element %d deleted from the queue.\n", q->items[q->front]);
    if (q->front == q->rear)
    {

        q->front = -1;
        q->rear = -1;
    }
    else
    {
        q->front++;
    }
}

void traverse(struct Queue *q)
{
    if (isEmpty(q))
    {
        printf("Queue is empty.\n");
        return;
    }
    printf("Queue elements: ");
    for (int i = q->front; i <= q->rear; i++)
    {
        printf("%d ", q->items[i]);
    }
    printf("\n");
}

int main()
{
    struct Queue q;
    initializeQueue(&q);
    int choice, value;

    while (1)
    {
        printf("\nMenu:\n");
        printf("1. Add a node to the queue\n");
        printf("2. Delete a node from the queue\n");
        printf("3. Traverse the queue\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("Enter value to add: ");
            scanf("%d", &value);
            insert(&q, value);
            break;
        case 2:
            delete (&q);
            break;
        case 3:
            traverse(&q);
            break;
        case 4:
            printf("Exiting the program.\n");
            return 0;
        default:
            printf("Invalid choice, please try again.\n");
        }
    }
    return 0;
}
