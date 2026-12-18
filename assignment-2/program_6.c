
#include <stdio.h>
#include <stdlib.h>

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

struct Node* removeDuplicates(struct Node *head)
{
    struct Node *current = head;

    while(current != NULL && current->next != NULL)
    {
        if(current->data == current->next->data)
        {
            struct Node *temp = current->next;

            current->next = temp->next;

            free(temp);
        }
        else
        {
            current = current->next;
        }
    }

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
    int n, value;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    printf("Enter sorted elements: ");

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &value);
        head = insertEnd(head, value);
    }

    head = removeDuplicates(head);

    printf("List after removing duplicates: ");
    display(head);

    return 0;
}
