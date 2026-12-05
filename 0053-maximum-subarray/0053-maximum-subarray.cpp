class Solution {
public:
    #define ll long long
    int maxSubArray(vector<int>& nums) {
        int n=nums.size();
        int sum=0;
        int ans=INT_MIN;
        for(int i=0;i<n;i++){
            if(sum<0) sum=0;
            sum+=nums[i];
            ans=max(ans,(int)sum);
        }
        return ans;
    }
};