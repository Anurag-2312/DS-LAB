#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int row;
    int col;
    int value;
    struct Node *next;
};

struct Node *createNode(int row, int col, int value)
{
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->row = row;
    newNode->col = col;
    newNode->value = value;
    newNode->next = NULL;
    return newNode;
}

void insertNode(struct Node **head, int row, int col, int value)
{
    struct Node *newNode = createNode(row, col, value);
    if (*head == NULL)
    {
        *head = newNode;
    }
    else
    {
        struct Node *temp = *head;
        while (temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newNode;
    }
}

void displaySparseMatrix(struct Node *head)
{
    struct Node *temp = head;
    while (temp != NULL)
    {
        printf("%d %d %d\n", temp->row, temp->col, temp->value);
        temp = temp->next;
    }
}

int main()
{
    int rows, cols, i, j, value;
    struct Node *head = NULL;

    printf("Enter size of the sparse matrix (rows columns): ");
    scanf("%d %d", &rows, &cols);

    printf("Enter elements of the sparse matrix:\n");
    int nonZeroCount = 0;
    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            scanf("%d", &value);
            if (value != 0)
            {
                insertNode(&head, i, j, value);
                nonZeroCount++;
            }
        }
    }

    printf("Sparse matrix in 3-tuple format:\n");
    printf("%d %d %d\n", rows, cols, nonZeroCount);
    displaySparseMatrix(head);

    return 0;
}
