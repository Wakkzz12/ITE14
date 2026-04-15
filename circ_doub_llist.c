#include <stdio.h>
#include <stdlib.h>

// Typedef structure for Doubly Linked List Node
typedef struct DLLNode {
    int data;
    struct DLLNode* prev;
    struct DLLNode* next;
} DLLNode;

// Typedef structure for Circular Linked List Node
typedef struct CLLNode {
    int data;
    struct CLLNode* next;
} CLLNode;

// Function to create a Doubly Linked List
DLLNode* createDLL() {
    return NULL;
}

// Function to create a Circular Linked List
CLLNode* createCLL() {
    return NULL;
}

// Function to insert at end in Doubly Linked List
void insertEndDLL(DLLNode** head, int data) {
    DLLNode* newNode = (DLLNode*)malloc(sizeof(DLLNode));
    newNode->data = data;
    newNode->next = NULL;

    if (*head == NULL) {
        newNode->prev = NULL;
        *head = newNode;
        return;
    }
    
    DLLNode* temp = *head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
    newNode->prev = temp;
}

// Function to delete from end in Doubly Linked List
void deleteEndDLL(DLLNode** head) {
    if (*head == NULL) return;

    DLLNode* temp = *head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    
    if (temp->prev != NULL)
        temp->prev->next = NULL;
    else
        *head = NULL;

    free(temp);
}

// Function to display Doubly Linked List
void displayDLL(DLLNode* head) {
    DLLNode* temp = head;
    while (temp != NULL) {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

// Function to insert at end in Circular Linked List
void insertEndCLL(CLLNode** head, int data) {
    CLLNode* newNode = (CLLNode*)malloc(sizeof(CLLNode));
    newNode->data = data;
    newNode->next = *head;

    if (*head == NULL) {
        *head = newNode;
        newNode->next = *head;
        return;
    }

    CLLNode* temp = *head;
    while (temp->next != *head) {
        temp = temp->next;
    }
    temp->next = newNode;
}

// Function to delete from end in Circular Linked List
void deleteEndCLL(CLLNode** head) {
    if (*head == NULL) return;

    CLLNode* temp = *head, *prev = NULL;
    
    if (temp->next == *head) { // Only one node
        free(temp);
        *head = NULL;
        return;
    }

    while (temp->next != *head) {
        prev = temp;
        temp = temp->next;
    }
    prev->next = *head;
    free(temp);
}

// Function to display Circular Linked List
void displayCLL(CLLNode* head) {
    if (head == NULL) {
        printf("Empty List\n");
        return;
    }
    CLLNode* temp = head;
    do {
        printf("%d -> ", temp->data);
        temp = temp->next;
    } while (temp != head);
    printf("(Back to Head)\n");
}

int main() {
    DLLNode* dllHead = createDLL();
    CLLNode* cllHead = createCLL();
    int choice, data;
    
    while (1) {
        printf("\nMenu:\n");
        printf("1. Insert in DLL\n");
        printf("2. Delete from DLL\n");
        printf("3. Display DLL\n");
        printf("4. Insert in CLL\n");
        printf("5. Delete from CLL\n");
        printf("6. Display CLL\n");
        printf("7. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        
        switch (choice) {
            case 1:
                printf("Enter value to insert in DLL: ");
                scanf("%d", &data);
                insertEndDLL(&dllHead, data);
                break;
            case 2:
                deleteEndDLL(&dllHead);
                break;
            case 3:
                displayDLL(dllHead);
                break;
            case 4:
                printf("Enter value to insert in CLL: ");
                scanf("%d", &data);
                insertEndCLL(&cllHead, data);
                break;
            case 5:
                deleteEndCLL(&cllHead);
                break;
            case 6:
                displayCLL(cllHead);
                break;
            case 7:
                exit(0);
            default:
                printf("Invalid choice!\n");
        }
    }
    return 0;
}