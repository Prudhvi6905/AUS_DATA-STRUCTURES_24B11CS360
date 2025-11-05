#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = newNode;
    return newNode;
}

void insertAtEnd(struct Node** head, int data) {
    struct Node* newNode = createNode(data);
    if (*head == NULL) {
        *head = newNode;
        return;
    }
    struct Node* temp = *head;
    while (temp->next != *head)
        temp = temp->next;
    temp->next = newNode;
    newNode->next = *head;
}

void insertAtBeginning(struct Node** head, int data) {
    struct Node* newNode = createNode(data);
    if (*head == NULL) {
        *head = newNode;
        return;
    }
    struct Node* temp = *head;
    while (temp->next != *head)
        temp = temp->next;
    temp->next = newNode;
    newNode->next = *head;
    *head = newNode;
}

void deleteNode(struct Node** head, int key) {
    if (*head == NULL) return;
    struct Node *temp = *head, *prev = NULL;
    while (temp->data != key) {
        if (temp->next == *head) return; 
        prev = temp;
        temp = temp->next;
    }
    if (temp == *head && temp->next == *head) {
        *head = NULL;
        free(temp);
        return;
    }
    if (temp == *head) {
        prev = *head;
        while (prev->next != *head)
            prev = prev->next;
        *head = temp->next;
        prev->next = *head;
    } else if (temp->next == *head) {
        prev->next = *head;
    } else {
        prev->next = temp->next;
    }
    free(temp);
}

void printList(struct Node* head) {
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    struct Node* temp = head;
    printf("Circular Linked List: ");
    do {
        printf("%d -> ", temp->data);
        temp = temp->next;
    } while (temp != head);
    printf("(back to head)\n");
}

int main() {
    struct Node* head = NULL;
    insertAtEnd(&head, 10);
    insertAtEnd(&head, 20);
    insertAtBeginning(&head, 5);
    insertAtEnd(&head, 30);
    printList(head);
    deleteNode(&head, 30);
    printList(head);
    return 0;
}
