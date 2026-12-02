
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *left, *right;
};

struct node* createNode(int value)
{
    struct node *newnode;

    newnode = (struct node*)malloc(sizeof(struct node));

    newnode->data = value;
    newnode->left = NULL;
    newnode->right = NULL;

    return newnode;
}

// Insert
struct node* insert(struct node *root, int value)
{
    if(root == NULL)
        return createNode(value);

    if(value < root->data)
        root->left = insert(root->left, value);

    else if(value > root->data)
        root->right = insert(root->right, value);

    else
        printf("Duplicate not allowed!\n");

    return root;
}

// Find Minimum
struct node* findMin(struct node *root)
{
    while(root->left != NULL)
        root = root->left;

    return root;
}

// Delete
struct node* deleteNode(struct node *root, int key)
{
    struct node *temp;

    if(root == NULL)
        return NULL;

    if(key < root->data)
        root->left = deleteNode(root->left, key);

    else if(key > root->data)
        root->right = deleteNode(root->right, key);

    else
    {
        // No left child
        if(root->left == NULL)
        {
            temp = root->right;
            free(root);
            return temp;
        }

        // No right child
        else if(root->right == NULL)
        {
            temp = root->left;
            free(root);
            return temp;
        }

        // Two children
        temp = findMin(root->right);

        root->data = temp->data;

        root->right = deleteNode(root->right, temp->data);
    }

    return root;
}

// Maximum Depth
int maxDepth(struct node *root)
{
    int left, right;

    if(root == NULL)
        return 0;

    left = maxDepth(root->left);
    right = maxDepth(root->right);

    if(left > right)
        return left + 1;

    return right + 1;
}

// Minimum Depth
int minDepth(struct node *root)
{
    int left, right;

    if(root == NULL)
        return 0;

    if(root->left == NULL)
        return minDepth(root->right) + 1;

    if(root->right == NULL)
        return minDepth(root->left) + 1;

    left = minDepth(root->left);
    right = minDepth(root->right);

    if(left < right)
        return left + 1;

    return right + 1;
}

// Inorder Traversal
void inorder(struct node *root)
{
    if(root == NULL)
        return;

    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}

int main()
{
    struct node *root = NULL;
    int choice, value;

    while(1)
    {
        printf("\n\n1. Insert");
        printf("\n2. Delete");
        printf("\n3. Maximum Depth");
        printf("\n4. Minimum Depth");
        printf("\n5. Display");
        printf("\n6. Exit");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                root = insert(root, value);
                break;

            case 2:
                printf("Enter value to delete: ");
                scanf("%d", &value);

                if(root == NULL)
                    printf("Tree is empty\n");
                else
                    root = deleteNode(root, value);

                break;

            case 3:
                printf("Maximum Depth: %d", maxDepth(root));
                break;

            case 4:
                printf("Minimum Depth: %d", minDepth(root));
                break;

            case 5:
                printf("Inorder: ");
                inorder(root);
                break;

            case 6:
                exit(0);

            default:
                printf("Invalid choice");
        }
    }

    return 0;
}

