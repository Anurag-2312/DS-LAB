#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int stack[MAX];
int top = -1;

int main()
{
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
            push();
            break;
        case 2:
            pop();
            break;
        case 3:
            display();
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

void push()
{
    int value;
    if (top == MAX - 1)
    {
        printf("Stack Overflow! Cannot push more elements.\n");
    }
    else
    {
        printf("Enter the element to be inserted: ");
        scanf("%d", &value);
        top++;
        stack[top] = value;
        printf("Element %d pushed onto the stack.\n", value);
    }
}

void pop()
{
    if (top == -1)
    {
        printf("Stack Underflow! No elements to pop.\n");
    }
    else
    {
        printf("The deleted element is: %d\n", stack[top]);
        top--;
    }
}

void display()
{
    if (top == -1)
    {
        printf("Stack is empty.\n");
    }
    else
    {
        printf("The Elements of the stack are: ");
        for (int i = top; i >= 0; i--)
        {
            printf("%d ", stack[i]);
        }
        printf("\n");
    }
}
