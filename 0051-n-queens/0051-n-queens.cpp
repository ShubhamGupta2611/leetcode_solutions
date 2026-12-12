class Solution {
public:
    bool issafe(vector<string> &board,int n,int row,int col){
        for(int i=0;i<n;i++){
            if (board[row][i]=='Q')
                return false;
        }
        for(int i=0;i<n;i++){
            if (board[i][col]=='Q')
                return false;
        }
        for(int i=row,j=col;i>=0&& j>=0;i--,j--){
            if (board[i][j]=='Q')
                return false;
        }
        for(int i=row,j=col;i>=0&& j<n;i--,j++){
            if (board[i][j]=='Q')
                return false;
        }
        return true;
    }
    void nQueen(vector<string> &board,vector<vector<string>> &ans,int n,int row){
        if(row==n){
            ans.push_back(board);
            return;
        }
        for(int i=0;i<n;i++){
            if(issafe(board,n,row,i)){
                board[row][i]='Q';
                nQueen(board,ans,n,row+1);
                board[row][i]='.';
            }
        }
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<string> board(n,string(n,'.'));
        vector<vector<string>> ans;
        nQueen(board,ans,n,0);
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna