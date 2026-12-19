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

// Function to rotate the linked list to the right by k places
struct ListNode* rotateRight(struct ListNode* head, int k) {
    if (head == NULL || head->next == NULL || k == 0) {
        return head;
    }

    // 1. Find the length of the list and locate the current tail
    int length = 1;
    struct ListNode* tail = head;
    while (tail->next != NULL) {
        tail = tail->next;
        length++;
    }

    // 2. Optimize k
    k = k % length;
    if (k == 0) {
        return head;
    }

    // 3. Connect tail to head to form a circular list
    tail->next = head;

    // 4. Move (length - k - 1) steps to find the new tail
    int stepsToNewTail = length - k - 1;
    struct ListNode* newTail = head;
    for (int i = 0; i < stepsToNewTail; i++) {
        newTail = newTail->next;
    }

    // 5. Set the new head and break the cycle
    struct ListNode* newHead = newTail->next;
    newTail->next = NULL;

    return newHead;
}

// Build list directly from "[1,2,3,4,5]"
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

// Print list directly as "[4,5,1,2,3]"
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
    char input[4000];
    int k;

    printf("head = ");
    if (fgets(input, sizeof(input), stdin) == NULL) return 0;

    printf("k = ");
    if (scanf("%d", &k) != 1) return 0;

    struct ListNode* head = buildList(input);
    head = rotateRight(head, k);
    printList(head);

    return 0;
}
/*
Input: head = [1,2,3,4,5], k = 2
Output: [4,5,1,2,3]*/
