class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int n=cardPoints.size();
        vector<int> pre(n+1,0);
        for(int i=0;i<n;i++) pre[i+1]=pre[i]+cardPoints[i];
        int sum=accumulate(cardPoints.begin(),cardPoints.end(),0);
        int i=0;
        int j=n-k-1;
        int mini=INT_MAX;
        while(j<n){
            mini=min(mini,pre[j+1]-pre[i]);
            j++;
            i++;
        }
        return sum-mini;
    }
};