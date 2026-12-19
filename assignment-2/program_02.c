#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Function to find the length of the longest valid parentheses substring
int longestValidParentheses(char* s) {
    int n = strlen(s);
    if (n == 0) return 0;

    // Allocate stack to store indices (size n + 1)
    int* stack = (int*)malloc((n + 1) * sizeof(int));
    int top = -1;

    // Base index before the start of any valid substring
    stack[++top] = -1;
    int maxLen = 0;

    for (int i = 0; i < n; i++) {
        if (s[i] == '(') {
            stack[++top] = i;
        } else {
            top--; // Pop matching '(' or the previous unmatched ')'
            if (top == -1) {
                // No matching '(' found; update the new base index
                stack[++top] = i;
            } else {
                int len = i - stack[top];
                if (len > maxLen) {
                    maxLen = len;
                }
            }
        }
    }

    free(stack);
    return maxLen;
}

// Helper to strip quotes and newlines from input (e.g., "\"(()\"" -> "(()")
void cleanInput(char* str) {
    int j = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == '(' || str[i] == ')') {
            str[j++] = str[i];
        }
    }
    str[j] = '\0';
}

int main() {
    char s[30005];
    printf("s = ");
    if (fgets(s, sizeof(s), stdin) != NULL) {
        cleanInput(s);
        printf("%d\n", longestValidParentheses(s));
    }
    return 0;
}
/*
Input: s = ")()())"
Output: 4
*/