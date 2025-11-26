#include <iostream>
#include <climits>   // For INT_MAX
using namespace std;

int matrixChainMultiplication(int p[], int n) {
    int dp[100][100];  // Assuming max 100 matrices, can use vector if dynamic size needed

    // A single matrix needs no multiplication
    for (int i = 1; i < n; i++)
        dp[i][i] = 0;

    // l = chain length
    for (int l = 2; l < n; l++) {
        for (int i = 1; i < n - l + 1; i++) {
            int j = i + l - 1;
            dp[i][j] = INT_MAX;

            for (int k = i; k < j; k++) {
                int cost = dp[i][k] + dp[k+1][j] + p[i-1]*p[k]*p[j];
                if (cost < dp[i][j]) {
                    dp[i][j] = cost;
                }
            }
        }
    }

    return dp[1][n-1];  // Minimum cost
}

int main() {
    int arr[] = {40, 20, 30, 10, 30}; // Dimensions
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Minimum number of multiplications: "
         << matrixChainMultiplication(arr, n) << endl;

    return 0;
}
