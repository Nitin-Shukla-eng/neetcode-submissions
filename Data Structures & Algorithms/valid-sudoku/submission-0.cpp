class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        vector<vector<int>> ans(9);
        vector<vector<int>> rows(9);
        vector<vector<int>> cols(9);
        for(int i=0;i<9;i++){
            for(int j=0;j<9;j++){
                if(board[i][j]== '.') continue;
                int box=(i/3)*3 + (j/3);
                if(find(rows[i].begin(), rows[i].end(), board[i][j])!=rows[i].end()|| find(cols[j].begin(), cols[j].end(), board[i][j]) !=cols[j].end() || find(ans[box].begin(), ans[box].end(), board[i][j]) != ans[box].end()){
                    return false;
                }
                cols[j].push_back(board[i][j]);
                rows[i].push_back(board[i][j]);
                ans[box].push_back(board[i][j]);
            }
        }
        return true;
    }
};