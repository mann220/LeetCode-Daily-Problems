class Solution {
public:
    vector<vector<int>> ans;
    void f(int i,vector<int> val,vector<int> &candidate,int target){
        int n=candidate.size();
        if(target==0){
            ans.push_back(val);
            return;
        }
        if(i>=n || target<0) return;
        val.push_back(candidate[i]);
        f(i,val,candidate,target-candidate[i]);
        val.pop_back();
        f(i+1,val,candidate,target);
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<int> val;
        f(0,val,candidates,target);
        return ans;
    }
};