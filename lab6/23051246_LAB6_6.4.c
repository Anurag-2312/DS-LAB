#include <stdio.h>
#include <ctype.h>
#include <string.h>

#define MAX 100

struct Stack
{
    int top;
    char arr[MAX];
};

int main()
{
    char infix[MAX], prefix[MAX];

    printf("Enter the infix expression: ");
    scanf("%s", infix);

    infixToPrefix(infix, prefix);

    printf("Equivalent Prefix Expression is: %s\n", prefix);

    return 0;
}

void initStack(struct Stack *stack)
{
    stack->top = -1;
}

int isEmpty(struct Stack *stack)
{
    return stack->top == -1;
}

int isFull(struct Stack *stack)
{
    return stack->top == MAX - 1;
}

void push(struct Stack *stack, char op)
{
    if (isFull(stack))
    {
        printf("Stack Overflow\n");
        return;
    }
    stack->arr[++(stack->top)] = op;
}

char pop(struct Stack *stack)
{
    if (isEmpty(stack))
    {
        printf("Stack Underflow\n");
        return -1;
    }
    return stack->arr[(stack->top)--];
}

char peek(struct Stack *stack)
{
    if (isEmpty(stack))
    {
        return -1;
    }
    return stack->arr[stack->top];
}

int precedence(char op)
{
    if (op == '+' || op == '-')
    {
        return 1;
    }
    else if (op == '*' || op == '/')
    {
        return 2;
    }
    return 0;
}

void reverse(char *exp)
{
    int len = strlen(exp);
    for (int i = 0; i < len / 2; i++)
    {
        char temp = exp[i];
        exp[i] = exp[len - 1 - i];
        exp[len - 1 - i] = temp;
    }
}

void infixToPrefix(char *infix, char *prefix)
{
    struct Stack stack;
    initStack(&stack);

    reverse(infix);

    for (int i = 0; infix[i] != '\0'; i++)
    {
        if (infix[i] == '(')
        {
            infix[i] = ')';
        }
        else if (infix[i] == ')')
        {
            infix[i] = '(';
        }
    }

    int j = 0;
    for (int i = 0; infix[i] != '\0'; i++)
    {
        char c = infix[i];

        if (isalnum(c))
        {
            prefix[j++] = c;
        }

        else if (c == '(')
        {
            push(&stack, c);
        }

        else if (c == ')')
        {
            while (!isEmpty(&stack) && peek(&stack) != '(')
            {
                prefix[j++] = pop(&stack);
            }
            pop(&stack);
        }

        else
        {
            while (!isEmpty(&stack) && precedence(peek(&stack)) >= precedence(c))
            {
                prefix[j++] = pop(&stack);
            }
            push(&stack, c);
        }
    }

    while (!isEmpty(&stack))
    {
        prefix[j++] = pop(&stack);
    }

    prefix[j] = '\0';
    reverse(prefix);
}
