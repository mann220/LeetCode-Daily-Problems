class Solution {
public:
    int candy(vector<int>& ratings) {
        int n=ratings.size();
        vector<int> lft(n);
        lft[0]=1;
        for(int i=1;i<n;i++){
            if(ratings[i-1]<ratings[i]) lft[i]=1+lft[i-1];
            else lft[i]=1;
        }
        int rgt=1;
        int curr=1;
        int sum=max(lft[n-1],1);
        for(int i=n-2;i>=0;i--){
            if(ratings[i+1]<ratings[i]) curr=1+rgt;
            else curr=1;
            rgt=curr;
            sum+=max(lft[i],curr);
        }
        return sum;
    }
};