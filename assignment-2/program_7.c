#include <stdio.h>
#include <stdlib.h>
#include <string.h>


struct TreeNode {
    int val;
    struct TreeNode *left;
    struct TreeNode *right;
};


void inorder(struct TreeNode* root, int* res, int* returnSize) {
    if (root == NULL) {
        return;
    }
    inorder(root->left, res, returnSize);
    res[(*returnSize)++] = root->val;
    inorder(root->right, res, returnSize);
}


int* inorderTraversal(struct TreeNode* root, int* returnSize) {
    
    int* res = (int*)malloc(100 * sizeof(int));
    *returnSize = 0;
    inorder(root, res, returnSize);
    return res;
}



struct TreeNode* createNode(int val) {
    struct TreeNode* node = (struct TreeNode*)malloc(sizeof(struct TreeNode));
    node->val = val;
    node->left = NULL;
    node->right = NULL;
    return node;
}

struct TreeNode* buildTreeFromInput(char* input) {
    int len = strlen(input);
    if (input[0] == '[') input++;
    if (len > 1 && input[strlen(input) - 1] == ']') {
        input[strlen(input) - 1] = '\0';
    }
    if (strlen(input) == 0) return NULL;

    char* token = strtok(input, ",");
    if (!token || strcmp(token, "null") == 0) return NULL;

    struct TreeNode* root = createNode(atoi(token));
    struct TreeNode* queue[105];
    int front = 0, rear = 0;
    queue[rear++] = root;

    while (front < rear) {
        struct TreeNode* curr = queue[front++];

        // Left child
        token = strtok(NULL, ",");
        if (token) {
            if (strcmp(token, "null") != 0) {
                curr->left = createNode(atoi(token));
                queue[rear++] = curr->left;
            }
        } else break;

        // Right child
        token = strtok(NULL, ",");
        if (token) {
            if (strcmp(token, "null") != 0) {
                curr->right = createNode(atoi(token));
                queue[rear++] = curr->right;
            }
        } else break;
    }
    return root;
}

int main() {
    char input[1000];
    printf("Enter tree array (e.g., [1,null,2,3]): ");
    if (scanf("%999s", input) != 1) return 1;

    struct TreeNode* root = buildTreeFromInput(input);
    
    int returnSize = 0;
    int* result = inorderTraversal(root, &returnSize);

    printf("[");
    for (int i = 0; i < returnSize; i++) {
        printf("%d", result[i]);
        if (i < returnSize - 1) printf(",");
    }
    printf("]\n");

    free(result);
    return 0;
}
