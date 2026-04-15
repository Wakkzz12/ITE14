#include <stdio.h>
#include <stdlib.h>

typedef struct Linklst {
    int data;
    struct Linklst* next;
} Linklst;

Linklst* createLinklist(int n);
void display_link_list(Linklst* head);
void insert_link_list(Linklst ** head, int new_data);

int main() {
    int n, new_data;
    Linklst* head = NULL;

    printf("Enter how many nodes: ");
    scanf("%d", &n);
    
    head = createLinklist(n);
    display_link_list(head);

    printf("\nEnter the new data to insert at the end: ");
    scanf("%d", &new_data);
    insert_link_list(&head, new_data);

    printf("Updated Linked List: \n");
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
        if (!temp) {
            printf("Memory allocation failed!\n");
            exit(1);
        }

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

void insert_link_list(Linklst ** head, int new_data){
    Linklst* new_node = (Linklst*)malloc(sizeof(Linklst));
    if (new_node == NULL) {
        printf("Memory allocation failed!\n");
        exit(1);
    }

    new_node->data = new_data;
    new_node->next = NULL;

    if (*head == NULL)
    {
        *head = new_node;
        return;
    }
    
    Linklst *temp = *head;
    
    while(temp->next != NULL){
        temp = temp->next;
    }
    temp->next = new_node;
    
}

void display_link_list(Linklst* head) {
    Linklst* p = head;
    while (p != NULL) {
        printf("%d", p->data);
        if (p->next != NULL) {
            printf(" -> ");
        }
        p = p->next;
    }
    printf("\n");
}
