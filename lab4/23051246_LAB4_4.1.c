#include <stdio.h>

struct node
{
    int data;
    struct node *next;
};
typedef struct node NODE;
NODE *start;

#include <stdio.h>
int main()
{
    createlist();
    int choice;

    while (1)
    {
        printf("\nMenu:\n");
        printf("1. Display the list\n");
        printf("2. Insert a node\n");
        printf("3. Delete a node\n");
        printf("4. Count the total number of nodes\n");
        printf("5. Search for an element\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            traverse();
            break;
        case 2:
            printf("Insert at: 1. Beginning 2. End 3. Any position\n");
            printf("Enter choice: ");
            scanf("%d", &choice);
            if (choice == 1)
            {
                insert_beg();
            }
            else if (choice == 2)
            {
                insert_end();
            }
            else if (choice == 3)
            {
                insert_spec();
            }
            else
            {
                printf("Invalid choice.\n");
            }
            break;
        case 3:
            printf("delete at: 1. Beginning 2. End 3. Any position\n");
            printf("Enter choice: ");
            scanf("%d", &choice);
            if (choice == 1)
            {
                delete_beg();
            }
            else if (choice == 2)
            {
                delete_end();
            }
            else if (choice == 3)
            {
                delete_spec();
            }
            else
            {
                printf("Invalid choice.\n");
            }
            break;
        case 4:
            printf("Total number of nodes: %d\n", count());
            break;
        case 5:
            search();
            break;
        case 6:
            exit(1);
            break;
        default:
            printf("Incorrect Choice\n");
        }
    }
    return 0;
}

void createlist()
{
    int n, DATA;
    printf("Enter the number of nodes: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        printf("Enter data for node %d: ", i + 1);
        scanf("%d", &DATA);
        NODE *ptr = (struct NODE *)malloc(sizeof(NODE));
        ptr->data = DATA;
        ptr->next = NULL;

        if (start == NULL)
        {
            start = ptr;
        }
        else
        {
            NODE *temp = start;
            while (temp->next != NULL)
            {
                temp = temp->next;
            }
            temp->next = ptr;
        }
    }
}

void insert_beg()
{
    int item;
    printf("enter the item to be inserted :");
    scanf("%d", &item);
    NODE *ptr = (NODE *)malloc(sizeof(NODE));
    ptr->data = item;
    if (start == NULL)
    {
        ptr->next = NULL;
    }
    else
    {
        ptr->next = start;
    }
    start = ptr;
}

void insert_end()
{
    int item;
    printf("enter the item to be inserted :");
    scanf("%d", &item);
    NODE *ptr, *temp;
    ptr = (NODE *)malloc(sizeof(NODE));
    ptr->data = item;
    ptr->next = NULL;
    if (start == NULL)
    {
        start = ptr;
    }
    else
    {
        temp = start;

        while (temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = ptr;
    }
}

void insert_spec()
{
    int item;
    printf("enter the item to be inserted :");
    scanf("%d", &item);
    NODE *ptr, *temp;
    int loc, k;
    printf("enter the position to insert: ");
    scanf("%d", &loc);
    temp = start;
    for (k = 1; k <= loc - 1; k++)
    {
        temp = temp->next;
        if (temp == NULL)
        {
            printf("node in the list less than one\n");
            return;
        }
    }
    ptr = (NODE *)malloc(sizeof(NODE));
    ptr->data = item;
    ptr->next = temp->next;
    temp->next = ptr;
}

void traverse()
{
    NODE *temp;
    temp = start;
    while (temp != NULL)
    {
        printf("\n %d \n", temp->data);
        temp = temp->next;
    }
}

void delete_beg()
{
    NODE *temp;
    if (start == NULL)
    {
        printf("the list is empty");
    }
    else
    {
        temp = start;
        start = start->next;
        printf("number deleted : %d", temp->data);
        free(temp);
    }
}

void delete_end()
{
    NODE *temp, *temp1;
    if (start == NULL)
    {
        printf("the list is empty");
    }
    else if (start->next == NULL)
    {
        temp = start;
        start = NULL;
        printf("number deleted : %d", temp->data);
        free(temp);
    }
    else
    {
        while (temp->next->next != NULL)
        {
            temp1 = temp->next;
            temp = temp->next;
        }
        temp->next = NULL;
        printf("number deleted : %d", temp->data);
        free(temp1);
    }
}

void delete_spec()
{
    int i, loc;
    printf("enter the position to be deleted :");
    scanf("%d", &loc);
    NODE *temp, *temp1;
    if (start == NULL)
    {
        printf("the list is empty");
    }

    else
    {
        temp = start;
        for (i = 1; i <= loc; i++)
        {
            temp1 = temp;
            temp = temp->next;
        }
        printf("number deleted : %d", temp->data);
        temp1->next = temp->next;
        free(temp);
    }
}

int count()
{
    int count = 0;
    NODE *temp = start;
    while (temp != NULL)
    {
        count++;
        temp = temp->next;
    }
    return count;
}

void search()
{
    int key;
    printf("\n enter the element to search : ");
    scanf("%d", &key);
    NODE *temp = start;
    while (temp != NULL)
    {
        if (temp->data == key)
        {
            printf("%d is found in the list ", key);
            return;
        }

        else
        {
            temp = temp->next;
        }
    }
    printf("%d not found in the list", key);
}