class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        unordered_map<int , unordered_set<char>> row, col;
        map<pair<int, int>, unordered_set<char>> grid;
        for(int i=0; i<9; i++){
            for(int j=0; j<9; j++){
                char a = board[i][j];
                if(a == '.') continue;
                pair<int, int> pairKey = {i/3, j/3};
                if(row[i].count(a) or col[j].count(a)) return false;
                if(grid[pairKey].count(a)) return false;

                row[i].insert(a);
                col[j].insert(a);
                grid[pairKey].insert(a);
            }
        }
        return true;
    }
};
