class Solution {
public:
     bool valid(vector<vector<char>>& board,int tar,int row, int col){
        for(int i = 0; i < 9; i++){
            if(i != col && board[row][i] == tar) return false;
            if(i != row && board[i][col] == tar) return false;

            int nr = 3*(row/3) + i/3;
            int nc = 3*(col/3) + i%3;

            if((nr != row || nc != col) && board[nr][nc] == tar) return false;
        }
        return true;
    }
    bool isValidSudoku(vector<vector<char>>& board) {
        for(int i = 0; i < 9; i++){
            for(int j =0; j < 9; j++){

                if(board[i][j] != '.'){
                    if(!valid(board,board[i][j],i,j)) return false;
                }
            }
        }
        return true;
    }
};
