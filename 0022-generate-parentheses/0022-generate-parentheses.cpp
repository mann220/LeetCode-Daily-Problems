class Solution {
public:
    vector<string> ans;
    void f(int op,int cl,string s){
        if(cl<op || op<0 || cl<0) return;
        if(op==0 && cl==0){
            ans.push_back(s);
            return;
        }
        f(op-1,cl,s+"(");
        f(op,cl-1,s+")");
        return;
    }
    vector<string> generateParenthesis(int n) {
        string s="(";
        f(n-1,n,s);
        return ans;
    }
};