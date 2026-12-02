
#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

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

int isBST(struct node *root, long long min, long long max)
{
    if(root == NULL)
        return 1;

    if(root->data <= min || root->data >= max)
        return 0;

    return isBST(root->left, min, root->data) &&
           isBST(root->right, root->data, max);
}

int main()
{
    struct node *root;

    root = createNode(50);

    root->left = createNode(30);
    root->right = createNode(70);

    root->left->left = createNode(20);
    root->left->right = createNode(40);

    root->right->left = createNode(60);
    root->right->right = createNode(80);

    if(isBST(root, LLONG_MIN, LLONG_MAX))
        printf("Given Binary Tree is a BST");
    else
        printf("Given Binary Tree is NOT a BST");

    return 0;
}

