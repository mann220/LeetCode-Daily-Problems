class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int cnt1=0;
        int cnt2=0;
        int el1=INT_MIN;
        int el2=INT_MIN;
        int n=nums.size();
        for(int i=0;i<n;i++){
            if(cnt1==0 && el2!=nums[i]){
                el1=nums[i];
                cnt1++;
            }
            else if(cnt2==0 && el1!=nums[i]){
                el2=nums[i];
                cnt2++;
            }
            else if(el1==nums[i]) cnt1++;
            else if(el2==nums[i]) cnt2++;
            else{
                cnt1--;
                cnt2--;
            }
        }
        cnt1=0,cnt2=0;
        for(int i=0;i<n;i++){
            if(el1==nums[i]) cnt1++;
            else if(el2==nums[i]) cnt2++;
        }
        if(cnt1>n/3 && cnt2>n/3) return {el1,el2};
        else if(cnt1>n/3) return {el1};
        else if(cnt2>n/3) return {el2};
        return {};
    }
};