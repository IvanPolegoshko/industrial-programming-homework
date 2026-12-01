#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int n, d;
    cin >> n >> d;

    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    sort(a.begin(), a.end());

    const int INF = 1e9;
    vector<vector<int>> dp(d + 1, vector<int>(n + 1, INF));
    dp[0][0] = 0;

    for (int k = 1; k <= d; ++k) {
        for (int i = k; i <= n; ++i) {
            for (int j = k - 1; j < i; ++j) {
                int current_diff = a[i - 1] - a[j];
                dp[k][i] = min(dp[k][i], max(dp[k - 1][j], current_diff));
            }
        }
    }

    cout << dp[d][n] << "\n";

    return 0;
}