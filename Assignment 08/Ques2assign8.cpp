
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

    return root;
}

// Recursive Search
struct node* searchRecursive(struct node *root, int key)
{
    if(root == NULL || root->data == key)
        return root;

    if(key < root->data)
        return searchRecursive(root->left, key);

    return searchRecursive(root->right, key);
}

// Non-Recursive Search
struct node* searchIterative(struct node *root, int key)
{
    while(root != NULL)
    {
        if(root->data == key)
            return root;

        else if(key < root->data)
            root = root->left;

        else
            root = root->right;
    }

    return NULL;
}

// Minimum Element
struct node* minimum(struct node *root)
{
    if(root == NULL)
        return NULL;

    while(root->left != NULL)
        root = root->left;

    return root;
}

// Maximum Element
struct node* maximum(struct node *root)
{
    if(root == NULL)
        return NULL;

    while(root->right != NULL)
        root = root->right;

    return root;
}

// Inorder Successor
struct node* successor(struct node *root, int key)
{
    struct node *current, *ans = NULL;

    current = searchRecursive(root, key);

    if(current == NULL)
        return NULL;

    if(current->right != NULL)
        return minimum(current->right);

    while(root != NULL)
    {
        if(key < root->data)
        {
            ans = root;
            root = root->left;
        }
        else if(key > root->data)
            root = root->right;
        else
            break;
    }

    return ans;
}

// Inorder Predecessor
struct node* predecessor(struct node *root, int key)
{
    struct node *current, *ans = NULL;

    current = searchRecursive(root, key);

    if(current == NULL)
        return NULL;

    if(current->left != NULL)
        return maximum(current->left);

    while(root != NULL)
    {
        if(key > root->data)
        {
            ans = root;
            root = root->right;
        }
        else if(key < root->data)
            root = root->left;
        else
            break;
    }

    return ans;
}

int main()
{
    struct node *root = NULL;
    struct node *temp;
    int key, i;

    int a[] = {50, 30, 70, 20, 40, 60, 80};

    for(i = 0; i < 7; i++)
        root = insert(root, a[i]);

    printf("Enter element to search: ");
    scanf("%d", &key);

    temp = searchRecursive(root, key);

    if(temp != NULL)
        printf("Recursive Search: Found\n");
    else
        printf("Recursive Search: Not Found\n");

    temp = searchIterative(root, key);

    if(temp != NULL)
        printf("Non-Recursive Search: Found\n");
    else
        printf("Non-Recursive Search: Not Found\n");

    temp = minimum(root);
    printf("Minimum Element: %d\n", temp->data);

    temp = maximum(root);
    printf("Maximum Element: %d\n", temp->data);

    temp = successor(root, key);

    if(temp != NULL)
        printf("Successor: %d\n", temp->data);
    else
        printf("Successor does not exist\n");

    temp = predecessor(root, key);

    if(temp != NULL)
        printf("Predecessor: %d\n", temp->data);
    else
        printf("Predecessor does not exist\n");

    return 0;
}

