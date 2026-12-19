#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Definition for singly-linked list
struct ListNode {
    int val;
    struct ListNode *next;
};

// Helper function to create a new node
struct ListNode* createNode(int val) {
    struct ListNode* newNode = (struct ListNode*)malloc(sizeof(struct ListNode));
    newNode->val = val;
    newNode->next = NULL;
    return newNode;
}

// Function to delete duplicates from a sorted linked list
struct ListNode* deleteDuplicates(struct ListNode* head) {
    struct ListNode* current = head;

    while (current != NULL && current->next != NULL) {
        if (current->val == current->next->val) {
            struct ListNode* temp = current->next;
            current->next = current->next->next;
            free(temp);
        } else {
            current = current->next;
        }
    }
    return head;
}

// Build list directly from "[1,1,2,3,3]"
struct ListNode* buildList(char* input) {
    char* start = strchr(input, '[');
    if (start == NULL) start = input;

    char* token = strtok(start, " [],\n\r");
    if (token == NULL) return NULL;

    struct ListNode* head = createNode(atoi(token));
    struct ListNode* tail = head;

    while ((token = strtok(NULL, " [],\n\r")) != NULL) {
        tail->next = createNode(atoi(token));
        tail = tail->next;
    }
    return head;
}

// Print list directly as "[1,2,3]"
void printList(struct ListNode* head) {
    printf("[");
    while (head != NULL) {
        printf("%d", head->val);
        if (head->next != NULL) printf(",");
        head = head->next;
    }
    printf("]\n");
}

int main() {
    char input[2000];
    printf("head = ");
    if (fgets(input, sizeof(input), stdin) != NULL) {
        struct ListNode* head = buildList(input);
        head = deleteDuplicates(head);
        printList(head);
    }
    return 0;
}
/*
Input: head = [1,1,2,3,3]
Output: [1,2,3]
*/