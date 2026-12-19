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

// Function to swap every two adjacent nodes without modifying values
struct ListNode* swapPairs(struct ListNode* head) {
    struct ListNode dummy;
    dummy.next = head;
    struct ListNode* prev = &dummy;

    while (prev->next != NULL && prev->next->next != NULL) {
        struct ListNode* first = prev->next;
        struct ListNode* second = first->next;

        first->next = second->next;
        second->next = first;
        prev->next = second;

        prev = first;
    }

    return dummy.next;
}

// Build list directly from "[1,2,3,4]"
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

// Print list directly as "[2,1,4,3]"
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
        head = swapPairs(head);
        printList(head);
    }
    return 0;
}
/*
Input: head = [1,2,3,4]
Output: [2,1,4,3]*/
