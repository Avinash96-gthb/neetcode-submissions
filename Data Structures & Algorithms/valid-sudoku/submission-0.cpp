// brute force solution, for each value found check all other rows in the row and colum and 3x3 grid, problem is complexity, it is (mxn) * (m+n+9)
// more optimised hash the found digits in one pass, so we do one pass to hash and another to look up

class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        //check every row, check ever
        vector<set<char>> rows(9);
        vector<set<char>> columns(9);
        vector<vector<set<char>>> grid(3, vector<set<char>>(3));

        for (int i = 0; i < board.size(); i++){
            for (int j = 0; j < board[0].size(); j++){
                if (board[i][j] != '.'){
                    char val = board[i][j];
                    int gridI = i/3;
                    int gridJ = j/3;
                    if (!rows[i].insert(val).second || !columns[j].insert(val).second || !grid[gridI][gridJ].insert(val).second){
                        return false;
                    }
                }
            }
        }

        return true;
    }
};
