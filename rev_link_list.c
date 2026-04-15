#include <stdio.h>
#include <stdlib.h>

typedef struct Linklst 
{
    int data;
    struct Linklst *next;
}Linklst;

Linklst* createLinklist(int n);
void display_link_list(Linklst *head);
void reverse_link_list(Linklst **head);

int main(){
    int n;
    printf("Enter how many nodes: ");
    scanf("%d", &n);
    Linklst* head = createLinklist(n);

    printf("\nOriginal Linked List:\n");
    display_link_list(head);

    reverse_link_list(&head);

    printf("\nReversed Linked List:\n");
    display_link_list(head);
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

void reverse_link_list(Linklst **head){
    Linklst *prev = NULL;
    Linklst *current = *head;
    Linklst *next = NULL;

    while (current != NULL)
    {
        next = current->next;   
        current->next = prev;   
        prev = current;         
        current = next;
    }

    *head = prev;
    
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
