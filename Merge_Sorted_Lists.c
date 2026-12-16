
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

struct Node* mergeLists(struct Node *list1, struct Node *list2)
{
    struct Node dummy;
    struct Node *tail = &dummy;

    dummy.next = NULL;

    while(list1 != NULL && list2 != NULL)
    {
        if(list1->data <= list2->data)
        {
            tail->next = list1;
            list1 = list1->next;
        }
        else
        {
            tail->next = list2;
            list2 = list2->next;
        }

        tail = tail->next;
    }

    if(list1 != NULL)
        tail->next = list1;
    else
        tail->next = list2;

    return dummy.next;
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
    struct Node *list1 = NULL;
    struct Node *list2 = NULL;
    struct Node *merged = NULL;

    int n, m, i, value;

    printf("Enter number of nodes in list1: ");
    scanf("%d", &n);

    printf("Enter elements of list1: ");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &value);
        list1 = insertEnd(list1, value);
    }

    printf("Enter number of nodes in list2: ");
    scanf("%d", &m);

    printf("Enter elements of list2: ");

    for(i = 0; i < m; i++)
    {
        scanf("%d", &value);
        list2 = insertEnd(list2, value);
    }

    merged = mergeLists(list1, list2);

    printf("Merged sorted list: ");
    display(merged);

    return 0;
}
