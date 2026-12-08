class Solution {
public:
    vector<vector<int>> ans;
    void f(int i,vector<int>&candidates,vector<int> val,int target){
        if(target==0){
            ans.push_back(val);
            return;
        }
        if(i>=candidates.size() || candidates[i]>target) return;
        val.push_back(candidates[i]);
        f(i+1,candidates,val,target-candidates[i]);
        val.pop_back();
        while(i+1<candidates.size() && candidates[i]==candidates[i+1]) i++;
        f(i+1,candidates,val,target);
        return;
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<int> val;
        sort(candidates.begin(),candidates.end());
        f(0,candidates,val,target);
        return ans;
    }
};