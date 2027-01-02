#include <bits/stdc++.h>
using namespace std;

string s;

int dx[] = {1, -1, 0, 0};
int dy[] = {0, 0, 1, -1};

char direction[] = {'D', 'U', 'R', 'L'};

bool visited[9][9];

int dfs(int row, int col, int moves) {

    // Destination
    if (row == 7 && col == 1)
        return moves == 48;

    if (moves == 48)
        return 0;

    // Vertical blocked, horizontal free
    if (visited[row - 1][col] &&
        visited[row + 1][col] &&
        !visited[row][col - 1] &&
        !visited[row][col + 1])
        return 0;

    // Horizontal blocked, vertical free
    if (visited[row][col - 1] &&
        visited[row][col + 1] &&
        !visited[row - 1][col] &&
        !visited[row + 1][col])
        return 0;

    int ans = 0;

    for (int d = 0; d < 4; d++) {

        if (s[moves] != '?' && s[moves] != direction[d])
            continue;

        int nr = row + dx[d];
        int nc = col + dy[d];

        if (visited[nr][nc])
            continue;

        visited[nr][nc] = true;

        ans += dfs(nr, nc, moves + 1);

        visited[nr][nc] = false;
    }

    return ans;
}

int main() {

    cin >> s;

    for (int i = 0; i < 9; i++) {
        visited[0][i] = true;
        visited[8][i] = true;
        visited[i][0] = true;
        visited[i][8] = true;
    }

    visited[1][1] = true;

    cout << dfs(1, 1, 0) << '\n';
}