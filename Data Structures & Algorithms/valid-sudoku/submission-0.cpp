
class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        
        vector<vector<int>> rows_cols_blocks(3, vector<int>(9, 0));;
        //rows
        for(int i =0;i<9;i++){
            fill(rows_cols_blocks[0].begin(), rows_cols_blocks[0].end(), 0);
            for(int j =0;j<9;j++){
                if(board[i][j]=='.'){
                    continue;
                }
           if (++rows_cols_blocks[0][board[i][j] - '1'] > 1) return false;
        }}
        //cols
        for(int i =0;i<9;i++){
            fill(rows_cols_blocks[1].begin(), rows_cols_blocks[1].end(), 0);
            for(int j =0;j<9;j++){
                if(board[j][i]=='.'){
                    continue;
                }
           if (++rows_cols_blocks[1][board[j][i] - '1'] > 1) return false;
        }}
        
        for(int j=0;j<9;j+=3){
            
         for(int i=0;i<9;i+=3){
            fill(rows_cols_blocks[2].begin(), rows_cols_blocks[2].end(), 0);
          for(int k = i;k<i+3;k++){
            for(int l = j;l<j+3;l++){
                if(board[k][l]=='.'){
                    continue;
                }
                if (++rows_cols_blocks[2][board[k][l] - '1'] > 1) return false;
            }
          }
         }
        }
        for(auto& x: rows_cols_blocks){
            for(auto & y :x){
                if(y>1){
                    return false;
                }
            }
        }
        return true;
    
       
    }
};
