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

// Function to merge two sorted linked lists
struct ListNode* mergeTwoLists(struct ListNode* list1, struct ListNode* list2) {
    struct ListNode dummy;
    dummy.next = NULL;
    struct ListNode* tail = &dummy;

    while (list1 != NULL && list2 != NULL) {
        if (list1->val <= list2->val) {
            tail->next = list1;
            list1 = list1->next;
        } else {
            tail->next = list2;
            list2 = list2->next;
        }
        tail = tail->next;
    }

    // Attach remaining nodes
    if (list1 != NULL) {
        tail->next = list1;
    } else {
        tail->next = list2;
    }

    return dummy.next;
}

// Build list directly from "[1,2,4]"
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

// Print list directly as "[1,1,2,3,4,4]"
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
    char input1[1000], input2[1000];
    
    printf("list1 = ");
    if (fgets(input1, sizeof(input1), stdin) == NULL) return 0;
    
    printf("list2 = ");
    if (fgets(input2, sizeof(input2), stdin) == NULL) return 0;

    struct ListNode* list1 = buildList(input1);
    struct ListNode* list2 = buildList(input2);

    struct ListNode* merged = mergeTwoLists(list1, list2);
    printList(merged);

    return 0;
}
/*
Input: list1 = [1,2,4], list2 = [1,3,4]
Output: [1,1,2,3,4,4]*/
