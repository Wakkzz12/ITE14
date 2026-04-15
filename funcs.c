#include <stdio.h>
#include <stdlib.h>


typedef struct Linklst
{   
    int data;
    struct Linklst *next;
}Linklst;

Linklst *createLinkList(int n);
void insert_at_end(Linklst **head, int new_data);
void insert_at_pos(Linklst **head, int new_data, int pos);
void deletion_link_list(Linklst **head, int key);
void reverse_link_list(Linklst **head);
void display_list(Linklst *head);
void free_list(Linklst *head);

int main(){
    int n;
    Linklst *head = NULL;
    
    printf("Enter how many nodes: ");
    scanf("%d", &n);

    head = createLinkList(n);
    display_list(head);

    
    return 0;
}
Linklst *createLinkList(int n){
    Linklst *head = NULL;
    Linklst *temp = NULL;
    Linklst *p = NULL;

    int i;

    for(i = 0; i < n; i++){
        temp = (Linklst*)malloc(sizeof(Linklst));
        if(!temp){
            printf("Memory Allocation Failed!\n");
            exit(0);
        }

        printf("Enter data for node %d: ", i + 1);
        scanf("%d", &(temp->data));
        temp->next = NULL;

        if(head == NULL){
            head = temp;
        }
        else{
            p = head;
            while (p->next != NULL)
            {
                p = p->next;
            }
            p->next = temp;
            
        }
    }

    return head;
}
void insert_at_end(Linklst **head, int new_data){
    Linklst *new_node = (Linklst*)malloc(sizeof(Linklst));
    if (new_node == NULL)
    {
        printf("Memory Allocation Failed!\n");
        exit(0);
    }

    new_node->data = new_data;
    new_node->next = NULL;


    if(*head == NULL){
        *head = new_node;
        return;
    }

    Linklst *temp = *head;

    while(temp->next != NULL){
        temp = temp->next;
    }

    temp->next = new_node;

}

void insert_at_pos(Linklst **head, int new_data, int pos){
    Linklst *new_node = (Linklst*)malloc(sizeof(Linklst));
    if(new_node == NULL){
        printf("Memory Allocation Failed!\n");
        exit(0);
    }

    new_node->data = new_data;
    new_node->next = NULL;

    if(pos == 1){
        new_node->next = *head;
        *head = new_node;
        return;
    }
    int i;
    Linklst *temp = *head;
    for(i = 1; temp != NULL && i < pos - 1; i++){
        temp = temp->next;
    }

    new_node->next = temp->next;
    temp->next = new_node;
}


void deletion_link_list(Linklst **head, int key){
    Linklst *temp = *head;
    Linklst *prev = NULL;

    if(temp != NULL && temp->data == key){
        *head = temp->next;
        return;
    }

    if(temp != NULL && temp->data != key){
        prev = temp;
        temp = temp->next;
    }

    if(temp == NULL){
        printf("Value not found on the list!\n");
        return;
    }
    prev->next = temp->next;

}

void reverse_link_list(Linklst **head){
    Linklst *prev = NULL;
    Linklst *temp = *head;
    Linklst *next = NULL;


    while(temp != NULL){
        next = temp->next;//null
        temp->next = prev;//20
        prev = temp;//30
        temp = next;//null
    }

    *head = prev;
}

void display_list(Linklst *head){
    Linklst *p = head;

    while (p != NULL)
    {
        printf("%d", p->data);
            if(p->next != NULL){
                printf(" -> ");
            }
            else{
                printf(" -> NULL");
            }
    }
    printf("\n");
}

