#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int knapsackDP(int W, int wt[], int val[], int n) {
    vector<vector<int>> dp(n + 1, vector<int>(W + 1, 0));

    for (int i = 1; i <= n; i++) {
        for (int w = 1; w <= W; w++) {
            if (wt[i - 1] <= w) {
                dp[i][w] = max(dp[i - 1][w],
                               val[i - 1] + dp[i - 1][w - wt[i - 1]]);
            } else {
                dp[i][w] = dp[i - 1][w];
            }
        }
    }

    // print selected items (backtracking)
    int w = W;
    cout << "Selected items (weight, value):\n";
    for (int i = n; i > 0 && w > 0; i--) {
        if (dp[i][w] != dp[i - 1][w]) {
            cout << wt[i - 1] << " " << val[i - 1] << endl;
            w -= wt[i - 1];
        }
    }

    return dp[n][W];
}

int main() {
    int wt[] = {2, 3, 4, 5};
    int val[] = {3, 4, 5, 6};
    int W = 5;
    int n = sizeof(wt) / sizeof(wt[0]);

    cout << "Maximum Value: " << knapsackDP(W, wt, val, n) << endl;

    return 0;
}
