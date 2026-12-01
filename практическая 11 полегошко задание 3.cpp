#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int n, k, l;
    cin >> n >> k >> l;

    vector<int> all_flowers;
    for (int i = 0; i < n; ++i) {
        int cost;
        cin >> cost;
        for (int j = 0; j < l; ++j) {
            all_flowers.push_back(cost);
        }
    }

    sort(all_flowers.rbegin(), all_flowers.rend());

    int max_cost = 0;
    for (int i = 0; i < k && i < (int)all_flowers.size(); ++i) {
        max_cost += all_flowers[i];
    }

    cout << max_cost << "\n";

    return 0;
}