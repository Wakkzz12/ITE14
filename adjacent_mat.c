#include <stdio.h>

#define V 100  // Maximum number of vertices

// Function to add an undirected edge between vertex i and vertex j
void addEdge(int mat[V][V], int i, int j) {
    mat[i][j] = 1;     // Set matrix value to 1 indicating edge from i to j
    mat[j][i] = 1;     // Set matrix value to 1 indicating edge from j to i (undirected)
}

// Function to display the adjacency matrix
void displayMatrix(int mat[V][V], int vertices) {
    printf("\nAdjacency Matrix Representation:\n");
    for (int i = 0; i < vertices; i++) {
        for (int j = 0; j < vertices; j++)
            printf("%d ", mat[i][j]);
        printf("\n");
    }
}

int main() {
    int mat[V][V] = {0};  // Declare and initialize the adjacency matrix
    int vertices, edges, u, v;

    // Get number of vertices and edges
    printf("Enter the number of vertices: ");
    scanf("%d", &vertices);
    printf("Enter the number of edges: ");
    scanf("%d", &edges);

    // Read edges and update the adjacency matrix
    for (int i = 0; i < edges; i++) {
        printf("Enter edge %d (u v): ", i + 1);
        scanf("%d %d", &u, &v);
        addEdge(mat, u, v);  // Add edge in the adjacency matrix
    }

    // Display the adjacency matrix
    displayMatrix(mat, vertices);

    return 0;
}
