#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Definition for a binary tree node
struct TreeNode {
    int val;
    struct TreeNode *left;
    struct TreeNode *right;
};


struct TreeNode* createNode(int val) {
    struct TreeNode* newNode = (struct TreeNode*)malloc(sizeof(struct TreeNode));
    newNode->val = val;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}


void inorder(struct TreeNode* root, struct TreeNode** prev, struct TreeNode** first, struct TreeNode** second) {
    if (root == NULL) return;

    inorder(root->left, prev, first, second);

    // Detect an inversion where the previous node value is greater than the current node value
    if (*prev != NULL && (*prev)->val > root->val) {
        if (*first == NULL) {
            *first = *prev;
        }
        *second = root;
    }
    *prev = root;

    inorder(root->right, prev, first, second);
}

// Function to recover the BST by swapping the two misplaced node values
void recoverTree(struct TreeNode* root) {
    struct TreeNode *prev = NULL, *first = NULL, *second = NULL;
    inorder(root, &prev, &first, &second);

    if (first != NULL && second != NULL) {
        int temp = first->val;
        first->val = second->val;
        second->val = temp;
    }
}

// Build binary tree directly from "[1,3,null,null,2]"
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

// Print binary tree in level-order "[3,1,null,null,2]" format (trimming trailing nulls)
void printTree(struct TreeNode* root) {
    if (root == NULL) {
        printf("[]\n");
        return;
    }

    struct TreeNode* queue[2005];
    char* output[2005];
    int front = 0, rear = 0, count = 0;

    queue[rear++] = root;

    while (front < rear) {
        struct TreeNode* curr = queue[front++];
        if (curr != NULL) {
            output[count] = (char*)malloc(20 * sizeof(char));
            sprintf(output[count], "%d", curr->val);
            count++;
            queue[rear++] = curr->left;
            queue[rear++] = curr->right;
        } else {
            output[count++] = "null";
        }
    }

   
    while (count > 0 && strcmp(output[count - 1], "null") == 0) {
        count--;
    }

    printf("[");
    for (int i = 0; i < count; i++) {
        printf("%s", output[i]);
        if (i < count - 1) printf(",");
        if (strcmp(output[i], "null") != 0) {
            free(output[i]);
        }
    }
    printf("]\n");
}

int main() {
    char input[10000];
    printf("root = ");
    if (fgets(input, sizeof(input), stdin) != NULL) {
        struct TreeNode* root = buildTree(input);
        recoverTree(root);
        printTree(root);
    }
    return 0;
}
/*
Input: root = [1,3,null,null,2]
Output: [3,1,null,null,2]
*/
