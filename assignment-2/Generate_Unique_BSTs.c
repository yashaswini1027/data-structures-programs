
#include <stdio.h>
#include <stdlib.h>

/// @brief 
struct Node
{
    int data;
    struct Node *left;
    struct Node *right;
};

struct Node* createNode(int data)
{
    struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));

    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

struct Node* cloneTree(struct Node *root)
{
    if(root == NULL)
        return NULL;

    struct Node *newNode = createNode(root->data);

    newNode->left = cloneTree(root->left);
    newNode->right = cloneTree(root->right);

    return newNode;
}

void generateBST(int start, int end)
{
    if(start > end)
    {
        printf("NULL ");
        return;
    }

    for(int i = start; i <= end; i++)
    {
        printf("\nRoot = %d\n", i);
        printf("Left subtree: ");
        generateBST(start, i - 1);

        printf("\nRight subtree: ");
        generateBST(i + 1, end);
    }
}

int main()
{
    int n;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    printf("\nGenerating unique BST combinations:\n");

    generateBST(1, n);

    return 0;
}
