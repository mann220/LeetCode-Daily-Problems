class Solution {
public:
    vector<vector<string>> ans;
    void f(int i,vector<string> board,int n,vector<int> upper,vector<int> lftdia,vector<int> rgtdia){
        if(i==n){
            ans.push_back(board);
            return;
        }
        for(int j=0;j<n;j++){
            if(upper[j]==0 && rgtdia[i+j]==0 && lftdia[n-1+i-j]==0){
                board[i][j]='Q';
                upper[j]=1;
                rgtdia[i+j]=1;
                lftdia[n-1+i-j]=1;
                f(i+1,board,n,upper,lftdia,rgtdia);
                board[i][j]='.';
                upper[j]=0;
                rgtdia[i+j]=0;
                lftdia[n-1+i-j]=0;
            }
        }
        return;
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<string> board;
        string s(n,'.');
        for(int i=0;i<n;i++) board.push_back(s);
        vector<int> upper(n,0),lftdia(2*n-1,0),rgtdia(2*n-1,0);
        f(0,board,n,upper,lftdia,rgtdia);
        return ans;
    }
};