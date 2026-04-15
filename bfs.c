#include <stdio.h>
#include <stdbool.h>

#define SIZE 5 // Number of vertices

int queue[SIZE];
int front = -1, rear = -1;

// Enqueue function
void enqueue(int value) {
    if (rear == SIZE - 1) 
        return; // Overflow check
    if (front == -1) 
        front = 0;

    queue[++rear] = value;
}

// Dequeue function
int dequeue() {
    if (front == -1 || front > rear) 
        return -1; // Underflow check

    return queue[front++];
}

// BFS function
void bfs(int graph[SIZE][SIZE], int start) {
    bool visited[SIZE] = {false}; // To mark visited nodes

    printf("Starting BFS from node %d:\n", start);
    visited[start] = true;
    enqueue(start);

    while (front != -1 && front <= rear) {
        int current = dequeue();
        printf("Visited %d\n", current);

        // Check all neighbors
        for (int i = 0; i < SIZE; i++) {
            if (graph[current][i] == 1 && !visited[i]) {
                printf("  Found connected node %d -> Adding to queue\n", i);
                visited[i] = true;
                enqueue(i);
            }
        }
    }
}

int main() {
    // Adjacency matrix representation of the graph
    int graph[SIZE][SIZE] = {
        // 0  1  2  3  4
        { 0, 1, 1, 0, 0 }, // Node 0 is connected to 1 and 2
        { 1, 0, 1, 1, 0 }, // Node 1 is connected to 0, 2, and 3
        { 1, 1, 0, 0, 1 }, // Node 2 is connected to 0, 1, and 4
        { 0, 1, 0, 0, 1 }, // Node 3 is connected to 1 and 4
        { 0, 0, 1, 1, 0 }  // Node 4 is connected to 2 and 3
    };

    bfs(graph, 0); // Start BFS from node 0

    return 0;
}
