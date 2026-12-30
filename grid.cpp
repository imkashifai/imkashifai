#include <iostream>
constexpr int N = 5;
bool route(char (&board)[N][N], int r, int c) {
    if (r < 0 || c < 0 || r >= N || c >= N || board[r][c] != '.') return false;
    board[r][c] = '*';
    if ((r == N-1 && c == N-1) || route(board,r,c+1) || route(board,r+1,c)
        || route(board,r,c-1) || route(board,r-1,c)) return true;
    board[r][c] = 'x'; // Fully explored dead end
    return false;
}
int main() {
    char board[N][N];
    for (auto &row : board)
        for (char &v : row)
            if (!(std::cin >> v) || (v != '.' && v != '#')) return 2;
    if (!route(board,0,0)) { std::cout << "blocked\n"; return 0; }
    for (auto &row : board) {
        for (char v : row) std::cout << (v == 'x' ? '.' : v);
        std::cout << '\n';
    }
}
