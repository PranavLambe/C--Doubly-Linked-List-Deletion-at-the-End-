#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* prev;
    struct Node* next;
};

// Delete the last node and return the updated head
struct Node* deleteAtEnd(struct Node* head) {
    if (head == NULL) {
        printf("List is already empty.\n");
        return NULL;
    }

    // Only one node in the list
    if (head->next == NULL) {
        free(head);
        return NULL;
    }

    // Traverse to the last node
    struct Node* temp = head;
    while (temp->next != NULL) {
        temp = temp->next;
    }

    // Unlink the last node and free memory
    temp->prev->next = NULL;
    free(temp);

    return head;
}

// Helper to append a node at the end
struct Node* append(struct Node* head, int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = NULL;

    if (head == NULL) {
        newNode->prev = NULL;
        return newNode;
    }

    struct Node* temp = head;
    while (temp->next != NULL) {
        temp = temp->next;
    }

    temp->next = newNode;
    newNode->prev = temp;
    return head;
}

void printList(struct Node* head) {
    struct Node* temp = head;
    while (temp != NULL) {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    struct Node* head = NULL;

    head = append(head, 10);
    head = append(head, 20);
    head = append(head, 30);

    printf("Before deletion: ");
    printList(head);

    head = deleteAtEnd(head);

    printf("After deletion:  ");
    printList(head);

    return 0;
}