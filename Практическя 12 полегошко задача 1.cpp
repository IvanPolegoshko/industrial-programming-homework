#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int N, M;
vector<string> maze;
vector<vector<bool>> visited;
int max_pdfs = -1;

void findPath(int r, int c, int current_pdfs) {
    if (r < 0 || r >= N || c < 0 || c >= M || maze[r][c] == '1' || visited[r][c]) {
        return;
    }

    if (maze[r][c] == 'P') {
        current_pdfs++;
    }

    if (maze[r][c] == 'E') {
        max_pdfs = max(max_pdfs, current_pdfs);
        return;
    }

    visited[r][c] = true;

    findPath(r + 1, c, current_pdfs);
    findPath(r - 1, c, current_pdfs);
    findPath(r, c + 1, current_pdfs);
    findPath(r, c - 1, current_pdfs);

    visited[r][c] = false;
}

int main() {
    cin >> N >> M;
    maze.resize(N);
    visited.assign(N, vector<bool>(M, false));

    int start_r = 0, start_c = 0;

    for (int i = 0; i < N; i++) {
        cin >> maze[i];
        for (int j = 0; j < M; j++) {
            if (maze[i][j] == 'S') {
                start_r = i;
                start_c = j;
            }
        }
    }

    findPath(start_r, start_c, 0);

    if (max_pdfs == -1) {
        cout << -1 << endl;
    } else {
        cout << max_pdfs << endl;
    }

    return 0;
}