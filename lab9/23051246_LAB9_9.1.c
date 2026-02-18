#include <stdio.h>
#include <stdlib.h>

struct BSTNode
{
    int data;
    struct BSTNode *left, *right;
};

struct BSTNode *createNode(int data)
{
    struct BSTNode *newNode = (struct BSTNode *)malloc(sizeof(struct BSTNode));
    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

struct BSTNode *insert(struct BSTNode *root, int data)
{
    if (root == NULL)
    {
        return createNode(data);
    }
    if (data < root->data)
    {
        root->left = insert(root->left, data);
    }
    else if (data > root->data)
    {
        root->right = insert(root->right, data);
    }
    return root;
}

void preorder(struct BSTNode *root)
{
    if (root != NULL)
    {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void inorder(struct BSTNode *root)
{
    if (root != NULL)
    {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

void postorder(struct BSTNode *root)
{
    if (root != NULL)
    {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

int Largest(struct BSTNode *root)
{
    if (root == NULL)
    {
        printf("The tree is empty.\n");
        return -1;
    }
    while (root->right != NULL)
    {
        root = root->right;
    }
    return root->data;
}

int Smallest(struct BSTNode *root)
{
    if (root == NULL)
    {
        printf("The tree is empty.\n");
        return -1;
    }
    while (root->left != NULL)
    {
        root = root->left;
    }
    return root->data;
}

int totalnodes(struct BSTNode *root)
{
    if (root == NULL)
    {
        return 0;
    }
    else
    {
        return (totalnodes(root->left) + totalnodes(root->right) + 1);
    }
}

struct BSTNode *deleteNode(struct BSTNode *root, int key)
{
    if (root == NULL)
    {
        return root;
    }
    if (key < root->data)
    {
        root->left = deleteNode(root->left, key);
    }
    else if (key > root->data)
    {
        root->right = deleteNode(root->right, key);
    }
    else
    {

        if (root->left == NULL)
        {
            struct BSTNode *temp = root->right;
            free(root);
            return temp;
        }
        else if (root->right == NULL)
        {
            struct BSTNode *temp = root->left;
            free(root);
            return temp;
        }
    }
    return root;
}

int main()
{
    struct BSTNode *root = NULL;
    int choice, data;

    while (1)
    {
        printf("\nBinary Search Tree Operations\n");
        printf("1. Insert a node\n");
        printf("2. Preorder traversal\n");
        printf("3. Inorder traversal\n");
        printf("4. Postorder traversal\n");
        printf("5. Find largest element\n");
        printf("6. Find smallest element\n");
        printf("7. Find total no of nodes\n");
        printf("8. Delete Node\n");
        printf("9. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("Enter data to insert: ");
            scanf("%d", &data);
            root = insert(root, data);
            break;

        case 2:
            printf("Preorder traversal: ");
            preorder(root);
            printf("\n");
            break;
        case 3:
            printf("Inorder traversal: ");
            inorder(root);
            printf("\n");
            break;
        case 4:
            printf("Postorder traversal: ");
            postorder(root);
            printf("\n");
            break;
        case 5:
            data = Largest(root);
            if (data != -1)
            {
                printf("Largest element is: %d\n", data);
            }
            break;
        case 6:
            data = Smallest(root);
            if (data != -1)
            {
                printf("Smallest element is: %d\n", data);
            }
            break;
        case 7:
            data = totalnodes(root);
            if (data != -1)
            {
                printf("total no of nodes is: %d\n", data);
            }
            break;

        case 8:
            printf("Enter the value to delete: ");
            scanf("%d", &data);
            root = deleteNode(root, data);
            printf("Element %d deleted \n", data);
            break;

        case 9:
            exit(0);
        default:
            printf("Invalid choice\n");
        }
    }

    return 0;
}
