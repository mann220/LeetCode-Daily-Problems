class Solution {
public:
    #define ll long long
    vector<int> getRow(int rowIndex) {
        vector<int> ans;
        int n=rowIndex+1;
        ans.push_back(1);
        ll val=1;
        for(int i=1;i<n;i++){
            val=val*1LL*(n-i);
            val=val/i;
            ans.push_back(val);
        }
        return ans;
    }
};