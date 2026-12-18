#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>

// Definition for a binary tree node
typedef struct TreeNode {
    int val;
    struct TreeNode *left;
    struct TreeNode *right;
} TreeNode;

// Helper function to create a new node
TreeNode* createNode(int val) {
    TreeNode* newNode = (TreeNode*)malloc(sizeof(TreeNode));
    newNode->val = val;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

// Function to check if two binary trees are structurally identical with same values
bool isSameTree(struct TreeNode* p, struct TreeNode* q) {
    if (p == NULL && q == NULL) return true;
    if (p == NULL || q == NULL) return false;

    return (p->val == q->val)
        && isSameTree(p->left, q->left)
        && isSameTree(p->right, q->right);
}

// Build binary tree directly from "[1,2,3]"
struct TreeNode* buildTree(char* input) {
    char* start = strchr(input, '[');
    if (start == NULL) start = input;

    char* token = strtok(start, " [],\n\r");
    if (token == NULL || strcmp(token, "null") == 0) return NULL;

    struct TreeNode* root = createNode(atoi(token));
    struct TreeNode* queue[105];
    int front = 0, rear = 0;
    queue[rear++] = root;

    while (front < rear) {
        struct TreeNode* curr = queue[front++];

        // Left child
        token = strtok(NULL, " [],\n\r");
        if (token != NULL && strcmp(token, "null") != 0) {
            curr->left = createNode(atoi(token));
            queue[rear++] = curr->left;
        }

        // Right child
        token = strtok(NULL, " [],\n\r");
        if (token != NULL && strcmp(token, "null") != 0) {
            curr->right = createNode(atoi(token));
            queue[rear++] = curr->right;
        }
    }
    return root;
}

int main() {
    char inputP[2000], inputQ[2000];

    printf("p = ");
    if (fgets(inputP, sizeof(inputP), stdin) == NULL) return 0;

    printf("q = ");
    if (fgets(inputQ, sizeof(inputQ), stdin) == NULL) return 0;

    struct TreeNode* p = buildTree(inputP);
    struct TreeNode* q = buildTree(inputQ);

    if (isSameTree(p, q)) {
        printf("true\n");
    } else {
        printf("false\n");
    }

    return 0;
}
/*
Input: p = [1,2,3], q = [1,2,3]
Output: true
*/

