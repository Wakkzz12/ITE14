#include <stdio.h>
#include <stdlib.h>

typedef struct Linklst {
    int data;
    struct Linklst* next;
} Linklst;

Linklst* createLinklist(int n);
void display_link_list(Linklst* head);
void insert_at_position(Linklst** head, int new_data, int pos);

int main() {
    int n, new_data, pos;
    Linklst* head = NULL;

    printf("Enter how many nodes: ");
    scanf("%d", &n);
    head = createLinklist(n);

    display_link_list(head);

    printf("\nEnter the new data to insert: ");
    scanf("%d", &new_data);
    printf("Enter the position: ");
    scanf("%d", &pos);

    insert_at_position(&head, new_data, pos);

    printf("Updated Linked List:\n");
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

void insert_at_position(Linklst** head, int new_data, int pos) {
    Linklst* new_node = (Linklst*)malloc(sizeof(Linklst));
    if (new_node == NULL) {
        printf("Memory allocation failed!\n");
        exit(1);
    }
    new_node->data = new_data;
    new_node->next = NULL;

    if (pos == 1) {
        new_node->next = *head;
        *head = new_node;
        return;
    }

    Linklst* temp = *head;
    for (int i = 1; temp != NULL && i < pos - 1; i++) {
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Position out of range!\n");
        free(new_node);
        return;
    }

    new_node->next = temp->next;
    temp->next = new_node; 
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
