#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define SIZE 5  // Number of nodes in the graph

// Structure for a node in the adjacency list
typedef struct Node {
    int vertex;
    struct Node* next;
} Node;

// Adjacency list structure
typedef struct {
    Node* head;
} GraphList;

// Function to create a new node
Node* createNode(int v) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->vertex = v;
    newNode->next = NULL;
    return newNode;
}

// Function to add an edge to an undirected graph
void addEdge(GraphList graph[], int i, int j) {
    Node* newNode = createNode(j);
    newNode->next = graph[i].head;
    graph[i].head = newNode;

    newNode = createNode(i);
    newNode->next = graph[j].head;
    graph[j].head = newNode;
}

// Depth-First Search (DFS) with controlled traversal order and backtracking print
void dfs(int v, GraphList graph[], bool visited[]) {
    visited[v] = true;             // Mark current node as visited
    printf("Visiting node: %d\n\n", v);  // Print the node being visited

    Node* temp = graph[v].head;    // Get all adjacent vertices
    while (temp != NULL) {
        int neighbor = temp->vertex;
        if (!visited[neighbor]) {     // Visit unvisited neighbors
            printf("Exploring neighbor %d from node %d\n\n", neighbor, v);
            dfs(neighbor, graph, visited);
        }
        temp = temp->next;            // Move to next adjacent node
    }
    
    // Backtracking: we are done exploring this node's neighbors, now return
    printf("Backtracking from node: %d\n", v);
}

int main() {
    // Initialize graph
    GraphList graph[SIZE];
    bool visited[SIZE] = {false};   // Initialize visited array to false

    for (int i = 0; i < SIZE; i++) {
        graph[i].head = NULL;
    }

    // List of edges to be added. Manually arrange the order here.
    int edges[][2] = {
        {0, 2}, {0, 3}, {0, 1},  // Node 0 is connected to 1, 2, 3
        {1, 0},                   // Node 1 is connected to 0
        {2, 0},           // Node 2 is connected to 0
        {3, 0},                   // Node 3 is connected to 0
        {4, 2}                    // Node 4 is connected to 2
    };

    int numEdges = sizeof(edges) / sizeof(edges[0]);

    // Add edges to the graph (order determines traversal)
    for (int i = 0; i < numEdges; i++) {
        addEdge(graph, edges[i][0], edges[i][1]);
    }

    // Perform DFS starting from node 0
    printf("Starting Depth-First Search (DFS) from node 0:\n");
    dfs(0, graph, visited);

    return 0;  // End of program
}
