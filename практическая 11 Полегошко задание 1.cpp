#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    vector<vector<int>> grid(n, vector<int>(m));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            cin >> grid[i][j];
        }
    }

    vector<vector<int>> dp(n, vector<int>(m));
    dp[0][0] = grid[0][0];

    // Заполняем первый столбец и первую строку
    for (int i = 1; i < n; ++i) dp[i][0] = dp[i - 1][0] + grid[i][0];
    for (int j = 1; j < m; ++j) dp[0][j] = dp[0][j - 1] + grid[0][j];

    // Заполняем остальную таблицу
    for (int i = 1; i < n; ++i) {
        for (int j = 1; j < m; ++j) {
            dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]) + grid[i][j];
        }
    }

    // Восстанавливаем путь от финиша к старту
    vector<pair<int, int>> path;
    int i = n - 1, j = m - 1;
    while (i > 0 || j > 0) {
        path.push_back({i, j});
        if (i == 0) {
            j--;
        } else if (j == 0) {
            i--;
        } else if (dp[i - 1][j] > dp[i][j - 1]) {
            i--;
        } else {
            j--;
        }
    }
    path.push_back({0, 0});

    reverse(path.begin(), path.end());
    for (auto p : path) {
        cout << p.first << " " << p.second << "\n";
    }

    return 0;
}