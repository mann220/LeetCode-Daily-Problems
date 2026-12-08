class Solution {
public:
    vector<string> ans;
    void f(int i,string s,string digits,unordered_map<char,string> &mpp){
        if(i==digits.size()){
            ans.push_back(s);
            return;
        }
        string p=mpp[digits[i]];
        for(int j=0;j<p.size();j++) f(i+1,s+p[j],digits,mpp);
        return;
    }
    vector<string> letterCombinations(string digits) {
        int n=digits.size();
        unordered_map<char,string> mpp;
        mpp['2']="abc";
        mpp['3']="def";
        mpp['4']="ghi";
        mpp['5']="jkl";
        mpp['6']="mno";
        mpp['7']="pqrs";
        mpp['8']="tuv";
        mpp['9']="wxyz";
        f(0,"",digits,mpp);
        return ans;
    }
};