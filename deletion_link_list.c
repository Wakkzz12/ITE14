#include <stdio.h>
#include <stdlib.h>

typedef struct Linklst {
    int data;
    struct Linklst* next;
} Linklst;

Linklst* createLinklist(int n);
void display_link_list(Linklst* head);
void delete_node(Linklst** head, int value);

int main() {
    int n, del_value;
    Linklst* head = NULL;

    printf("Enter how many nodes: ");
    scanf("%d", &n);
    head = createLinklist(n);

    printf("Linked List before deletion:\n");
    display_link_list(head);

    printf("\nEnter the value to delete: ");
    scanf("%d", &del_value);

    delete_node(&head, del_value);

    printf("Linked List after deletion:\n");
    display_link_list(head);

    return 0;
}

Linklst* createLinklist(int n) {
    int i;
    Linklst* head = NULL;
    Linklst* temp = NULL;
    Linklst* p = NULL;

    for (i = 0; i < n; i++) {
        temp = (Linklst*)malloc(sizeof(Linklst));
        printf("Enter the data for node %d: ", i + 1);
        scanf("%d", &(temp->data));
        temp->next = NULL;

        if (head == NULL) {
            head = temp; 
        } else {
            p = head;
            while (p->next != NULL) {
                p = p->next;
            }
            p->next = temp; 
        }
    }
    return head;
}

void delete_node(Linklst** head, int value) {
    Linklst *temp = *head;
    Linklst *prev = NULL;

    if (temp != NULL && temp->data == value) {
        *head = temp->next;
        free(temp);
        return;
    }

    while (temp != NULL && temp->data != value) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Value %d not found in the list!\n", value);
        return;
    }

    prev->next = temp->next;
    free(temp);
}

void display_link_list(Linklst* head) {
    Linklst* p = head;
    while (p != NULL) {
        printf("%d", p->data);
        if (p->next != NULL) printf(" -> ");
        p = p->next;
    }
    printf("\n");
}
