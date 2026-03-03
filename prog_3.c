#include <stdio.h>
#include <stdlib.h>

// node for linked list
struct Node {
    int data;
    struct Node *next;
};

struct Node* createNode(int data) {
    struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

void insertEnd(struct Node **head, int data) {
    struct Node *newNode = createNode(data);
    if (*head == NULL) {
        *head = newNode;
        return;
    }
    struct Node *temp = *head;
    while (temp->next != NULL)
        temp = temp->next;
    temp->next = newNode;
}

void printList(struct Node *head) {
    struct Node *temp = head;
    while (temp != NULL) {
        printf("%d", temp->data);
        if (temp->next) printf(" -> ");
        temp = temp->next;
    }
    printf(" -> NULL\n");
}

// reverse print using recursion
void printReverse(struct Node *head) {
    if (head == NULL) return;
    printReverse(head->next);
    printf("%d ", head->data);
}

// reverse print using stack (array as stack)
void printReverseStack(struct Node *head) {
    struct Node *stack[1000];
    int top = -1;

    struct Node *temp = head;
    while (temp != NULL) {
        stack[++top] = temp;
        temp = temp->next;
    }

    while (top >= 0) {
        printf("%d ", stack[top--]->data);
    }
}

// actually reverse the list
struct Node* reverseList(struct Node *head) {
    struct Node *prev = NULL, *curr = head, *next = NULL;
    while (curr != NULL) {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    return prev;
}

void freeList(struct Node *head) {
    struct Node *temp;
    while (head) {
        temp = head;
        head = head->next;
        free(temp);
    }
}

int main() {
    struct Node *head = NULL;

    printf("Reverse Traversal of Linked List\n\n");

    // build list
    int arr[] = {10, 20, 30, 40, 50};
    int n = 5;
    int i;
    for (i = 0; i < n; i++)
        insertEnd(&head, arr[i]);

    printf("Forward: ");
    printList(head);

    printf("Reverse (recursion): ");
    printReverse(head);
    printf("\n");

    printf("Reverse (stack): ");
    printReverseStack(head);
    printf("\n");

    // reverse in place
    printf("\nAfter reversing in place:\n");
    head = reverseList(head);
    printf("Forward: ");
    printList(head);

    // reverse back
    head = reverseList(head);

    // let user add elements
    printf("\nAdd elements (-1 to stop):\n");
    int val;
    while (1) {
        printf("Value: ");
        scanf("%d", &val);
        if (val == -1) break;
        insertEnd(&head, val);
    }

    printf("\nFinal list: ");
    printList(head);
    printf("Reverse: ");
    printReverse(head);
    printf("\n");

    freeList(head);
    return 0;
}
