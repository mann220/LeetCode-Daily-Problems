class Solution {
public:
    vector<vector<int>> ans;
    void f(int i,vector<int> val,vector<int> &nums){
        if(i==nums.size()){
            ans.push_back(val);
            return;
        }
        f(i+1,val,nums);
        val.push_back(nums[i]);
        f(i+1,val,nums);
        val.pop_back();
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int> val;
        f(0,val,nums);
        return ans;
    }
};