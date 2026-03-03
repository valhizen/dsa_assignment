#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *prev;
    struct Node *next;
};

struct Node *head = NULL;

struct Node* createNode(int data) {
    struct Node *n = (struct Node*)malloc(sizeof(struct Node));
    n->data = data;
    n->prev = NULL;
    n->next = NULL;
    return n;
}

// insert at end to build list
void insertEnd(int data) {
    struct Node *n = createNode(data);
    if (head == NULL) {
        head = n;
        return;
    }
    struct Node *temp = head;
    while (temp->next != NULL)
        temp = temp->next;
    temp->next = n;
    n->prev = temp;
}

// find a node by value
struct Node* findNode(int data) {
    struct Node *temp = head;
    while (temp != NULL) {
        if (temp->data == data) return temp;
        temp = temp->next;
    }
    return NULL;
}

// insert new node after the node that has targetData
void insertAfter(int targetData, int newData) {
    struct Node *target = findNode(targetData);
    if (target == NULL) {
        printf("Node %d not found!\n", targetData);
        return;
    }

    struct Node *n = createNode(newData);
    n->next = target->next;
    n->prev = target;
    if (target->next != NULL)
        target->next->prev = n;
    target->next = n;
    printf("Inserted %d after %d\n", newData, targetData);
}

// delete a node by value
void deleteNode(int data) {
    struct Node *target = findNode(data);
    if (target == NULL) {
        printf("Node %d not found!\n", data);
        return;
    }

    if (target->prev != NULL)
        target->prev->next = target->next;
    else
        head = target->next; // deleting head

    if (target->next != NULL)
        target->next->prev = target->prev;

    free(target);
    printf("Deleted %d\n", data);
}

void displayForward() {
    printf("Forward:  NULL <-> ");
    struct Node *temp = head;
    while (temp != NULL) {
        printf("%d", temp->data);
        if (temp->next) printf(" <-> ");
        temp = temp->next;
    }
    printf(" <-> NULL\n");
}

void displayBackward() {
    if (head == NULL) {
        printf("Backward: empty\n");
        return;
    }
    // go to last node
    struct Node *temp = head;
    while (temp->next != NULL)
        temp = temp->next;

    printf("Backward: NULL <-> ");
    while (temp != NULL) {
        printf("%d", temp->data);
        if (temp->prev) printf(" <-> ");
        temp = temp->prev;
    }
    printf(" <-> NULL\n");
}

void freeAll() {
    struct Node *temp;
    while (head) {
        temp = head;
        head = head->next;
        free(temp);
    }
}

int main() {
    printf("Doubly Linked List\n\n");

    // build initial list
    insertEnd(10);
    insertEnd(20);
    insertEnd(30);
    insertEnd(40);
    insertEnd(50);

    printf("Initial list:\n");
    displayForward();
    displayBackward();

    // insert after operations
    printf("\n--- Insert After ---\n");
    insertAfter(20, 25);
    displayForward();
    insertAfter(50, 60);
    displayForward();
    insertAfter(99, 100); // should fail

    // delete operations
    printf("\n--- Delete ---\n");
    deleteNode(25);
    displayForward();
    deleteNode(10); // delete head
    displayForward();
    deleteNode(60); // delete last
    displayForward();
    deleteNode(99); // should fail

    printf("\n--- Final ---\n");
    displayForward();
    displayBackward();

    freeAll();
    return 0;
}
