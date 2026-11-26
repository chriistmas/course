#include <iostream>
#include <vector>
#include <string>

using namespace std;

string board[4];
bool visited[4][4];

// 8 directions: horizontal, vertical, and diagonal
int dr[8] = {-1, -1, -1,  0, 0,  1, 1, 1};
int dc[8] = {-1,  0,  1, -1, 1, -1, 0, 1};

bool dfs(int r, int c, int idx, const string& word) {
    if (board[r][c] != word[idx]) return false;
    if (idx + 1 == (int)word.size()) return true;

    visited[r][c] = true;

    for (int d = 0; d < 8; d++) {
        int nr = r + dr[d];
        int nc = c + dc[d];
        if (nr >= 0 && nr < 4 && nc >= 0 && nc < 4 && !visited[nr][nc]) {
            if (dfs(nr, nc, idx + 1, word)) {
                visited[r][c] = false;
                return true;
            }
        }
    }

    visited[r][c] = false;
    return false;
}

bool exists_in_board(const string& word) {
    for (int r = 0; r < 4; r++) {
        for (int c = 0; c < 4; c++) {
            visited[r][c] = false;
        }
    }
    for (int r = 0; r < 4; r++) {
        for (int c = 0; c < 4; c++) {
            if (dfs(r, c, 0, word)) {
                return true;
            }
        }
    }
    return false;
}

int get_score(int len) {
    if (len <= 4) return 1;
    if (len == 5) return 2;
    if (len == 6) return 3;
    if (len == 7) return 5;
    return 11;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int N;
    if (!(cin >> N)) return 0;

    for (int game = 1; game <= N; game++) {
        for (int r = 0; r < 4; r++) {
            cin >> board[r];
        }

        int M;
        cin >> M;

        int total_score = 0;
        for (int i = 0; i < M; i++) {
            string word;
            cin >> word;
            if (exists_in_board(word)) {
                total_score += get_score(word.size());
            }
        }

        cout << "Score for Boggle game #" << game << ": " << total_score << "\n";
    }

    return 0;
}
