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

    struct TreeNode *root = newNode(atoi(tok)), *q[2005];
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

int main() {
    char s[20000];
    printf("root = ");
    if (!fgets(s, sizeof(s), stdin)) return 0;

    struct TreeNode *root = buildTree(s), *q[2005];
    if (!root) return printf("[]\n"), 0;

    int f = 0, r = 0;
    q[r++] = root;
    printf("[");
    while (f < r) {
        int sz = r - f;
        printf("[");
        for (int i = 0; i < sz; i++) {
            struct TreeNode* cur = q[f++];
            printf("%d%s", cur->val, i < sz - 1 ? "," : "");
            if (cur->left) q[r++] = cur->left;
            if (cur->right) q[r++] = cur->right;
        }
        printf("]%s", f < r ? "," : "");
    }
    printf("]\n");
    return 0;
}
/*
Input: root = [1]
Output: [[1]]
*/
