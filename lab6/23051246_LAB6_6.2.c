#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

int main()
{
    struct Node *top = NULL;
    int choice;
    char cont;

    do
    {
        printf("\n1.PUSH\n2.POP\n3.DISPLAY\n4.EXIT\n");
        printf("Enter Your Choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            push(&top);
            break;
        case 2:
            pop(&top);
            break;
        case 3:
            display(top);
            break;
        case 4:
            exit(0);
        default:
            printf("Invalid choice! Please enter a valid option.\n");
        }

        printf("Do you want to continue (Y/N): ");
        scanf(" %c", &cont);
    } while (cont == 'Y' || cont == 'y');

    return 0;
}

void push(struct Node **top)
{
    int value;
    printf("Enter the element to be inserted: ");
    scanf("%d", &value);

    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    if (newNode == NULL)
    {
        printf("Stack Overflow! Memory could not be allocated.\n");
        return;
    }

    newNode->data = value;
    newNode->next = *top;
    *top = newNode;

    printf("Element %d pushed onto the stack.\n", value);
}

void pop(struct Node **top)
{
    if (*top == NULL)
    {
        printf("Stack Underflow! No elements to pop.\n");
        return;
    }

    struct Node *temp = *top;
    printf("The deleted element is: %d\n", temp->data);
    *top = (*top)->next;

    free(temp);
}

void display(struct Node *top)
{
    if (top == NULL)
    {
        printf("Stack is empty.\n");
        return;
    }

    printf("The Elements of the stack are: ");
    while (top != NULL)
    {
        printf("%d ", top->data);
        top = top->next;
    }
    printf("\n");
}
