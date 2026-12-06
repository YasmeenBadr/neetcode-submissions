class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        int rows[9] = {0}, cols[9] = {0}, blocks[9] = {0};

        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {
                if (board[i][j] == '.') continue;

                int bit = 1 << (board[i][j] - '1');   // digit d sets bit d
                int b = (i / 3) * 3 + (j / 3);        // block index

                if ((rows[i] & bit) || (cols[j] & bit) || (blocks[b] & bit))
                    return false;

                rows[i]   |= bit;
                cols[j]   |= bit;
                blocks[b] |= bit;
            }
        }
        return true;
    }
};