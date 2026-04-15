#include <stdio.h>

#define MAX 10 // Maximum size of matrix

void multiplyMatrices(int first[MAX][MAX], int second[MAX][MAX], int result[MAX][MAX], int m, int n, int p) {
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < p; j++) {
            result[i][j] = 0;
            for (int k = 0; k < n; k++) {
                result[i][j] += first[i][k] * second[k][j];
            }
        }
    }
}

void displayMatrix(int matrix[MAX][MAX], int row, int col) {
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            printf("%d\t", matrix[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int m, n, p;
    int first[MAX][MAX], second[MAX][MAX], result[MAX][MAX];
    
    // Input matrix dimensions
    printf("Enter rows and columns for first matrix: ");
    scanf("%d %d", &m, &n);
    printf("Enter columns for second matrix: ");
    scanf("%d", &p);
    
    // Input first matrix
    printf("Enter elements of first matrix (%d x %d):\n", m, n);
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &first[i][j]);
        }
    }
    
    // Input second matrix
    printf("Enter elements of second matrix (%d x %d):\n", n, p);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < p; j++) {
            scanf("%d", &second[i][j]);
        }
    }
    
    // Multiply matrices
    multiplyMatrices(first, second, result, m, n, p);
    
    // Display result
    printf("Resultant Matrix (%d x %d):\n", m, p);
    displayMatrix(result, m, p);
    
    return 0;
}