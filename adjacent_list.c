#include <stdio.h>   
#include <stdlib.h> 

// Structure for a node in the adjacency list
typedef struct Node {
    int data;              // Holds the adjacent vertex number
    struct Node* next;     // Pointer to the next node in the list
} Node;

// Function to create a new node with the given data (vertex number)
Node* createNode(int data) {
    Node* newNode = (Node*)malloc(sizeof(Node)); // Allocate memory for new node
    newNode->data = data;       // Set the vertex number
    newNode->next = NULL;       // Initialize the next pointer to NULL
    return newNode;             // Return the newly created node
}

// Function to add an edge between vertex i and vertex j (undirected)
void addEdge(Node* adj[], int i, int j) {
    // Create a new node for vertex j and add it to the end of the list for vertex i
    Node* newNode = createNode(j);
    if (adj[i] == NULL) {            // If list is empty
        adj[i] = newNode;            // Set new node as the head
    } else {
        Node* temp = adj[i];        
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newNode;        // Append the new node
    }

    // Repeat for the other direction since it's an undirected graph
    newNode = createNode(i);         
    if (adj[j] == NULL) {
        adj[j] = newNode;           
    } else {
        Node* temp = adj[j];         
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newNode;   
    }
}


// Function to display the adjacency list
void displayAdjList(Node* adj[], int V) {
    printf("\nAdjacency List Representation:\n");
    for (int i = 0; i < V; i++) {      
        printf("%d: ", i+1);             
        Node* temp = adj[i];           
        while (temp != NULL) {         
            printf("%d ", temp->data); 
            if(temp->next != NULL){
                printf(" -> ");        
            } else {
                printf(" -> NULL");   
            }
            temp = temp->next;        
        }
        printf("\n");
    }
}

// Main function
int main() {
    int V, edges, u, v;  // V: number of vertices, edges: number of edges
                         // u, v: endpoints of each edge

    printf("Enter the number of vertices: ");
    scanf("%d", &V);     // Get the number of vertices from user

    if (V < 1) {         // Check for valid input
        printf("Invalid number of vertices!\n");
        return 1;        // Exit with error
    }

    Node* adj[V];        // Declare an array of adjacency list heads
    for (int i = 0; i < V; i++) {
        adj[i] = NULL;   // Initialize all heads to NULL
    }

    printf("Enter the number of edges: ");
    scanf("%d", &edges); // Get number of edges from user

    // Prompt the user to input edges
    printf("Enter %d edges as pairs of vertices (e.g., '0 1' to connect vertex 0 and 1):\n", edges);
    for (int i = 0; i < edges; i++) {
        printf("Edge %d: ", i);        // Show edge number
        scanf("%d %d", &u, &v);        // Read edge vertices
        if (u >= 0 && u < V && v >= 0 && v < V) {
            addEdge(adj, u, v);        // Add edge to adjacency list
        } else {
            printf("Invalid vertices! Please enter values between 0 and %d.\n", V - 1);
            i--; // Repeat this iteration if input is invalid
        }
    }

    displayAdjList(adj, V); // Display the final adjacency list

    return 0; // Indicate successful execution
}
