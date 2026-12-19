#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct TreeNode {
    int val;
    struct TreeNode *left, *right;
};

struct TreeNode* newNode(int val) {
    struct TreeNode* n = malloc(sizeof(struct TreeNode));
    n->val = val;
    n->left = n->right = NULL;
    return n;
}

struct TreeNode* buildTree(char* s) {
    char* p = strchr(s, '[');
    char* tok = strtok(p ? p : s, " [],\n\r");
    if (!tok || !strcmp(tok, "null")) return NULL;

    struct TreeNode *root = newNode(atoi(tok)), *q[105];
    int f = 0, r = 0;
    q[r++] = root;

    while (f < r) {
        struct TreeNode* cur = q[f++];
        if ((tok = strtok(NULL, " [],\n\r")) && strcmp(tok, "null"))
            q[r++] = cur->left = newNode(atoi(tok));
        if ((tok = strtok(NULL, " [],\n\r")) && strcmp(tok, "null"))
            q[r++] = cur->right = newNode(atoi(tok));
    }
    return root;
}

void inorder(struct TreeNode* root, int* first) {
    if (!root) return;
    inorder(root->left, first);
    printf("%s%d", *first ? "" : ",", root->val);
    *first = 0;
    inorder(root->right, first);
}

int main() {
    char s[2000];
    printf("root = ");
    if (!fgets(s, sizeof(s), stdin)) return 0;

    struct TreeNode* root = buildTree(s);
    int first = 1;
    printf("[");
    inorder(root, &first);
    printf("]\n");
    return 0;
}
/*
Input: root = [1,2,3,4,5,null,8,null,null,6,7,9]
Output: [4,2,6,5,7,1,3,9,8]
*/