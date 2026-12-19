#include <stdio.h>
#include <stdlib.h>


/// @brief 
struct TreeNode {
    int val;
    struct TreeNode *left;
    struct TreeNode *right;
};

// Helper function to create a new tree node
struct TreeNode* createNode(int val) {
    struct TreeNode* node = (struct TreeNode*)malloc(sizeof(struct TreeNode));
    node->val = val;
    node->left = NULL;
    node->right = NULL;
    return node;
}

// Recursive function to generate all BSTs for range [start, end]
struct TreeNode** buildTrees(int start, int end, int* returnSize) {
    // Base case: empty tree
    if (start > end) {
        struct TreeNode** res = (struct TreeNode**)malloc(sizeof(struct TreeNode*));
        res[0] = NULL;
        *returnSize = 1;
        return res;
    }

    
    struct TreeNode** allTrees = (struct TreeNode**)malloc(1500 * sizeof(struct TreeNode*));
    int count = 0;

    // Pick each number i from start to end as the root
    for (int i = start; i <= end; i++) {
        int leftSize = 0, rightSize = 0;
        
        // Recursively generate all left and right subtrees
        struct TreeNode** leftTrees = buildTrees(start, i - 1, &leftSize);
        struct TreeNode** rightTrees = buildTrees(i + 1, end, &rightSize);

        // Combine every left subtree with every right subtree
        for (int l = 0; l < leftSize; l++) {
            for (int r = 0; r < rightSize; r++) {
                struct TreeNode* root = createNode(i);
                root->left = leftTrees[l];
                root->right = rightTrees[r];
                allTrees[count++] = root;
            }
        }

        // Free temporary pointer arrays
        free(leftTrees);
        free(rightTrees);
    }

    *returnSize = count;
    return allTrees;
}

// Main LeetCode function signature
struct TreeNode** generateTrees(int n, int* returnSize) {
    if (n == 0) {
        *returnSize = 0;
        return NULL;
    }
    return buildTrees(1, n, returnSize);
}

// Helper function to print a single tree in level-order (LeetCode format)
void printTree(struct TreeNode* root) {
    if (!root) {
        printf("[]");
        return;
    }
    
    struct TreeNode* queue[100];
    int front = 0, rear = 0;
    queue[rear++] = root;
    
    // Store values to trim trailing nulls
    int vals[100];
    int isNull[100];
    int idx = 0;
    
    while (front < rear) {
        struct TreeNode* curr = queue[front++];
        if (curr) {
            vals[idx] = curr->val;
            isNull[idx] = 0;
            idx++;
            queue[rear++] = curr->left;
            queue[rear++] = curr->right;
        } else {
            isNull[idx] = 1;
            idx++;
        }
    }
    
    // Remove trailing nulls
    while (idx > 0 && isNull[idx - 1] == 1) {
        idx--;
    }
    
    printf("[");
    for (int i = 0; i < idx; i++) {
        if (isNull[i]) printf("null");
        else printf("%d", vals[i]);
        if (i < idx - 1) printf(",");
    }
    printf("]");
}

int main() {
    int n;
    printf("Enter n: ");
    if (scanf("%d", &n) != 1) return 1;

    int returnSize = 0;
    struct TreeNode** trees = generateTrees(n, &returnSize);

    printf("[");
    for (int i = 0; i < returnSize; i++) {
        printTree(trees[i]);
        if (i < returnSize - 1) printf(",");
    }
    printf("]\n");

    free(trees);
    return 0;
}
/*
Input: n = 1
Output: [[1]]
*/