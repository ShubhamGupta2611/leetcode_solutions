class Solution {
public:
    bool check(vector<vector<char>>& board,char n,int x,int y){
        for(int k=0;k<9;k++){
            if(board[x][k]==n){
                return false;
            }
            if(board[k][y]==n)
                return false;
        }
        for(int i=x/3*3;i<(x/3+1)*3;i++){
            for(int j=y/3*3;j<(y/3+1)*3;j++){
                if(board[i][j]==n)
                    return false;
            }
        }
        return true;
    }
    bool sudoku(vector<vector<char>>& board,int x,int y){
        if(x==9){
            x=0;y++;
        }
        if(y==9){
            return true;
        }
        if(board[x][y]=='.'){
            for(int i=1;i<=9;i++){
                if(check(board,'0'+i,x,y)){
                    board[x][y]='0'+i;
                    if(sudoku(board,x+1,y))
                    return true;
                    board[x][y]='.';
                }
            }}
        else{
            return sudoku(board,x+1,y);
        }
        return false;
    }
    void solveSudoku(vector<vector<char>>& board) {
        sudoku(board,0,0);
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna