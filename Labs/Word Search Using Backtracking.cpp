#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    bool search(char board[10][10], string word, int r, int c, int pos, int m, int n) {
        if (pos == word.length())
            return true;

        if (r < 0 || c < 0 || r >= m || c >= n)
            return false;

        if (board[r][c] != word[pos])
            return false;

        char ch = board[r][c];
        board[r][c] = '#';

        if (search(board, word, r + 1, c, pos + 1, m, n) ||
            search(board, word, r - 1, c, pos + 1, m, n) ||
            search(board, word, r, c + 1, pos + 1, m, n) ||
            search(board, word, r, c - 1, pos + 1, m, n))
            return true;

        board[r][c] = ch;
        return false;
    }

    bool exist(char board[10][10], string word, int m, int n) {
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (search(board, word, i, j, 0, m, n))
                    return true;
            }
        }
        return false;
    }
};

int main() {
    Solution s;
    char board[10][10] = {
        {'A','B','C','E'},
        {'S','F','C','S'},
        {'A','D','E','E'}
    };

    string word = "ABCCED";

    if (s.exist(board, word, 3, 4))
        cout << "true";
    else
        cout << "false";

    return 0;
}
