class Solution {
public:
    vector<vector<int>> ans;
    void f(int i,vector<int> val,vector<int> &nums){
        if(i==nums.size()){
            ans.push_back(val);
            return;
        }
        val.push_back(nums[i]);
        f(i+1,val,nums);
        val.pop_back();
        while(i+1<nums.size() && nums[i]==nums[i+1]) i++;
        f(i+1,val,nums);
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<int> val;
        f(0,val,nums);
        return ans;
    }
};