class Solution {
public:
    vector<vector<string>> ans;
    bool isSafe(int i,int j,vector<string> board,int n){
        int row=i;
        int col=j;
        while(row>=0){
            if(board[row][j]=='Q') return false;
            row--;
        }
        row=i;
        while(row>=0 && col>=0){
            if(board[row][col]=='Q') return false;
            row--;
            col--;
        }
        row=i;
        col=j;
        while(row>=0 && col<n){
            if(board[row][col]=='Q') return false;
            row--;
            col++;
        }
        return true;
    }
    void f(int i,vector<string> board,int n){
        if(i==n){
            ans.push_back(board);
            return;
        }
        for(int j=0;j<n;j++){
            if(isSafe(i,j,board,n)){
                board[i][j]='Q';
                f(i+1,board,n);
                board[i][j]='.';
            }
        }
        return;
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<string> board;
        string s(n,'.');
        for(int i=0;i<n;i++) board.push_back(s);
        f(0,board,n);
        return ans;
    }
};