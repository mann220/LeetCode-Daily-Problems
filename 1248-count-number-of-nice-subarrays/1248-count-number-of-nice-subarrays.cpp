class Solution {
public:
    int f(vector<int>& nums,int k){
        int n=nums.size();
        int i=0;
        int j=0;
        int cnt=0;
        int ans=0;
        while(j<n){
            if(nums[j]%2!=0) cnt++;
            while(cnt>k){
                if(nums[i]%2!=0) cnt--;
                i++;
            }
            ans+=(j-i+1);
            j++;
        }
        return ans;
    }
    int numberOfSubarrays(vector<int>& nums, int k) {
        return f(nums,k)-f(nums,k-1);
    }
};