#include <stdio.h>

struct Double
{
    int data;
    struct Double *next;
    struct Double *prev;
};
typedef struct Double NODE;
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
        printf("2. Insert a double\n");
        printf("3. Delete a double\n");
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
        printf("Enter data for double %d: ", i + 1);
        scanf("%d", &DATA);
        NODE *ptr = (struct NODE *)malloc(sizeof(NODE));
        ptr->data = DATA;
        ptr->next = NULL;
        ptr->prev = NULL;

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
            ptr->prev = temp;
        }
    }
}

void insert_beg()
{
    NODE *ptr;
    int item;
    ptr = (NODE *)malloc(sizeof(NODE));
    if (ptr == NULL)
        printf("\nOVERFLOW");
    else
    {
        printf("\nEnter Item value");
        scanf("%d", &item);
        if (start == NULL)
        {
            ptr->next = NULL;
            ptr->prev = NULL;
            ptr->data = item;
            start = ptr;
        }
        else
        {
            ptr->data = item;
            ptr->prev = NULL;
            ptr->next = start;
            start->prev = ptr;
            start = ptr;
            printf("\nNode inserted\n");
        }
    }
}

void insert_end()
{
    NODE *ptr, *temp;
    int item;
    ptr = (NODE *)malloc(sizeof(NODE));
    if (ptr == NULL)
        printf("\nOVERFLOW");
    else
    {
        printf("\nEnter value");
        scanf("%d", &item);
        ptr->data = item;
        if (start == NULL)
        {
            ptr->next = NULL;
            ptr->prev = NULL;
            start = ptr;
        }
        else
        {
            temp = start;
            while (temp->next != NULL)
                temp = temp->next;
            temp->next = ptr;
            ptr->prev = temp;
            ptr->next = NULL;
        }
    }
    printf("\nnode inserted\n");
}

void insert_spec()
{
    NODE *ptr, *temp;
    int item, loc, i;
    ptr = (NODE *)malloc(sizeof(NODE));
    if (ptr == NULL)
    {
        printf("\n OVERFLOW");
    }
    else
    {
        temp = start;
        printf("Enter the location");
        scanf("%d", &loc);
        for (i = 1; i < loc; i++)
        {
            temp = temp->next;
            if (temp == NULL)
            {
                printf("\n There are less than %d elements", loc);
                return;
            }
        }
        printf("Enter value");
        scanf("%d", &item);
        ptr->data = item;
        ptr->next = temp->next;
        ptr->prev = temp;
        temp->next = ptr;
        temp->next->prev = ptr;
        printf("\nnode inserted\n");
    }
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
    NODE *ptr;
    if (start == NULL)
    {
        printf("\n UNDERFLOW");
    }
    else if (start->next == NULL)
    {
        start = NULL;
        free(start);
        printf("\nnode deleted\n");
    }
    else
    {
        ptr = start;
        start = start->next;
        start->prev = NULL;
        free(ptr);
        printf("\nnode deleted\n");
    }
}

void delete_end()
{
    NODE *ptr;
    if (start == NULL)
    {
        printf("\n UNDERFLOW");
    }
    else if (start->next == NULL)
    {
        start = NULL;
        free(start);
        printf("\nnode deleted\n");
    }
    else
    {
        ptr = start;
        while (ptr->next != NULL)
        {
            ptr = ptr->next;
        }
        ptr->prev->next = NULL;
        free(ptr);
        printf("\nnode deleted\n");
    }
}

void delete_spec()
{
    int loc;
    printf("Enter the position to be deleted: ");
    scanf("%d", &loc);

    if (start == NULL)
    {
        printf("The list is empty.\n");
        return;
    }

    if (loc == 1)
    {
        NODE *temp = start;
        start = start->next;
        if (start != NULL)
        {
            start->prev = NULL;
        }
        printf("Number deleted: %d\n", temp->data);
        free(temp);
        return;
    }

    NODE *temp = start;
    for (int i = 0; i < loc && temp != NULL; i++)
    {
        temp = temp->next;
    }

    if (temp == NULL)
    {
        printf("Position out of bounds.\n");
    }
    else
    {
        if (temp->prev != NULL)
        {
            temp->prev->next = temp->next;
        }
        if (temp->next != NULL)
        {
            temp->next->prev = temp->prev;
        }
        printf("Number deleted: %d\n", temp->data);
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
    NODE *ptr;
    int item, i = 0, flag;
    ptr = start;
    if (ptr == NULL)
    {
        printf("\nEmpty List\n");
    }
    else
    {
        printf("\nEnter item which you want to search\n");
        scanf("%d", &item);
        while (ptr != NULL)
        {
            if (ptr->data == item)
            {
                printf("\nitem found at location %d ", i + 1);
                flag = 0;
                break;
            }
            else
            {
                flag = 1;
            }
            i++;
            ptr = ptr->next;
            if (flag == 1)
                printf("\nItem not found\n");
        }
    }
}