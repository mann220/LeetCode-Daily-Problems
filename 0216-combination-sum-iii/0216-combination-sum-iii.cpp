class Solution {
public:
    vector<vector<int>> ans;
    void f(int i,int k,int n,vector<int> val,vector<int> &nums){
        if(k==0 && n==0){
            ans.push_back(val);
            return;
        }
        if(i>=nums.size() || k<0 || n<0) return;
        val.push_back(nums[i]);
        f(i+1,k-1,n-nums[i],val,nums);
        val.pop_back();
        f(i+1,k,n,val,nums);
        return;
    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<int> nums={1,2,3,4,5,6,7,8,9};
        vector<int> val;
        f(0,k,n,val,nums);
        return ans;
    }
};