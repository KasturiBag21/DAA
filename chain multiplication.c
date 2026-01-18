#include <stdio.h>
#include <limits.h>

// Function to find the minimum number of multiplications needed
int matrixChainOrder(int p[], int n) {
    // Create a 2D table to store the minimum number of multiplications
    int m[n][n];

    // No cost is required for multiplying a single matrix
    for (int i = 1; i < n; i++) {
        m[i][i] = 0;
    }

    // l is chain length
    for (int l = 2; l < n; l++) {
        for (int i = 1; i < n - l + 1; i++) {
            int j = i + l - 1;
            m[i][j] = INT_MAX;
            for (int k = i; k < j; k++) {
                // q = cost of scalar multiplications
                int q = m[i][k] + m[k + 1][j] + p[i - 1] * p[k] * p[j];
                if (q < m[i][j]) {
                    m[i][j] = q;
                }
            }
        }
    }

    // The minimum cost is found at m[1][n-1]
    return m[1][n - 1];
}

int main() {
    int arr[] = {1, 2, 3, 4};  // Example dimensions of matrices
    int size = sizeof(arr) / sizeof(arr[0]);

    printf("Minimum number of multiplications is %d\n", matrixChainOrder(arr, size));

    return 0;
}
