class Solution {
public:
    int mySqrt(int x) {
        int lo=0;
        int hi=x;
        int ans=-1;
        while(lo<=hi){
            int mid=lo+(hi-lo)/2;
            if(1LL*mid*mid<=x){
                lo=mid+1;
                ans=mid;
            }
            else hi=mid-1;
        }
        return ans;
    }
};