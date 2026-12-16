
#include <stdio.h>
#include <stdlib.h>

/// @brief 
struct Node
{
    int data;
    struct Node *next;
};

struct Node* createNode(int data)
{
    struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));

    newNode->data = data;
    newNode->next = NULL;

    return newNode;
}

struct Node* insertEnd(struct Node *head, int data)
{
    struct Node *newNode = createNode(data);

    if(head == NULL)
        return newNode;

    struct Node *temp = head;

    while(temp->next != NULL)
        temp = temp->next;

    temp->next = newNode;

    return head;
}

struct Node* rotateRight(struct Node *head, int k)
{
    if(head == NULL || head->next == NULL || k == 0)
        return head;

    struct Node *temp = head;
    int length = 1;

    while(temp->next != NULL)
    {
        temp = temp->next;
        length++;
    }

    k = k % length;

    if(k == 0)
        return head;

    temp->next = head;

    int steps = length - k;

    temp = head;

    for(int i = 1; i < steps; i++)
        temp = temp->next;

    head = temp->next;
    temp->next = NULL;

    return head;
}

void display(struct Node *head)
{
    while(head != NULL)
    {
        printf("%d ", head->data);
        head = head->next;
    }

    printf("\n");
}

int main()
{
    struct Node *head = NULL;
    int n, k, value;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    printf("Enter elements: ");

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &value);
        head = insertEnd(head, value);
    }

    printf("Enter k: ");
    scanf("%d", &k);

    head = rotateRight(head, k);

    printf("Rotated linked list: ");
    display(head);

    return 0;
}
