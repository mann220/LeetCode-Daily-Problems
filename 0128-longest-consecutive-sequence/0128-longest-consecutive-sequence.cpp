class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n=nums.size();
        unordered_set<int> st;
        for(int i=0;i<n;i++) st.insert(nums[i]);
        int ans=0;
        for(auto it:st){
            int cnt=0;
            if(st.find(it-1)==st.end()){
                int x=it;
                while(st.find(x)!=st.end()){
                    cnt++;
                    x++;
                }
                ans=max(ans,cnt);
            }
        }
        return ans;
    }
};