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
struct TreeNode* createNode(int val) {
    struct TreeNode* newNode = (struct TreeNode*)malloc(sizeof(struct TreeNode));
    newNode->val = val;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

// Helper function to check if two subtrees are mirror images
bool isMirror(struct TreeNode* t1, struct TreeNode* t2) {
    if (t1 == NULL && t2 == NULL) return true;
    if (t1 == NULL || t2 == NULL) return false;

    return (t1->val == t2->val)
        && isMirror(t1->left, t2->right)
        && isMirror(t1->right, t2->left);
}

bool isSymmetric(struct TreeNode* root) {
    if (root == NULL) return true;
    return isMirror(root->left, root->right);
}

struct TreeNode* buildTree(char* input) {
    char* start = strchr(input, '[');
    if (start == NULL) start = input;

    char* token = strtok(start, " [],\n\r");
    if (token == NULL || strcmp(token, "null") == 0) return NULL;

    struct TreeNode* root = createNode(atoi(token));
    struct TreeNode* queue[1005];
    int front = 0, rear = 0;
    queue[rear++] = root;

    while (front < rear) {
        struct TreeNode* curr = queue[front++];

        
        token = strtok(NULL, " [],\n\r");
        if (token != NULL && strcmp(token, "null") != 0) {
            curr->left = createNode(atoi(token));
            queue[rear++] = curr->left;
        }

        
        token = strtok(NULL, " [],\n\r");
        if (token != NULL && strcmp(token, "null") != 0) {
            curr->right = createNode(atoi(token));
            queue[rear++] = curr->right;
        }
    }
    return root;
}

int main() {
    char input[10000];
    printf("root = ");
    if (fgets(input, sizeof(input), stdin) != NULL) {
        struct TreeNode* root = buildTree(input);
        if (isSymmetric(root)) {
            printf("true\n");
        } else {
            printf("false\n");
        }
    }
    return 0;
}
/*
Input: root = [1,2,2,3,4,4,3]
Output: true
*/

