using namespace std;
class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        
        for(int i = 0; i < 9; i++){
            unordered_set<char> rows;
            unordered_set<char> cols;
            unordered_set<char> squares;

            for(int j = 0; j < 9; j++){
                
                if(rows.contains(board[i][j]) == false ){
                    rows.insert(board[i][j]);
                }else if(board[i][j] != '.'){
                    return false;
                }
                if(cols.contains(board[j][i]) == false){
                    cols.insert(board[j][i]);
                }else if(board[j][i] != '.'){
                    return false;
                }
                if(squares.contains(board[3*(i/3) + (j/3)][3*(i%3) + j%3]) == false){
                    squares.insert(board[3*(i/3) + (j/3)][3*(i%3) + j%3]);
                }else if(board[3*(i/3) + (j/3)][3*(i%3) + j%3] != '.'){
                    return false;
                }
                
            }
        }
        
        return true;
    }
};
