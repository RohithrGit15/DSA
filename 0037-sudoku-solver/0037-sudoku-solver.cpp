class Solution {
public:
    void solveSudoku(vector<vector<char>>& board) {
        solve(board);
    }

    bool solve(vector<vector<char>>& board) {
        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {

                if (board[i][j] == '.') {

                    for (char num = '1'; num <= '9'; num++) {

                        if (ispossible(i, j, num, board)) {

                            board[i][j] = num;

                            if (solve(board)) {
                                return true;
                            }

                            // Backtrack
                            board[i][j] = '.';
                        }
                    }

                    return false;
                }
            }
        }

        return true;
    }

    bool ispossible(int i, int j, int num,
                    vector<vector<char>>& board) {

        for (int k = 0; k < 9; k++) {

            if (board[i][k] == num) {
                return false;
            }

            if (board[k][j] == num) {
                return false;
            }

            int gridrow = 3 * (i / 3) + k / 3;
            int gridcol = 3 * (j / 3) + k % 3;

            if (board[gridrow][gridcol] == num) {
                return false;
            }
        }

        return true;
    }
};