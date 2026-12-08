class Solution {
public:
    string longestPalindrome(string s) {
        int n=s.size();
        int len=0;
        string ans="";
        for(int i=0;i<n;i++){
            // odd length
            int l=i,r=i;
            while(l>=0 && r<n && s[l]==s[r]){
                if(r-l+1>len){
                    len=r-l+1;
                    ans=s.substr(l,len);
                }
                l--;
                r++;
            }
            // even length
            l=i,r=i+1;
            while(l>=0 && r<n && s[l]==s[r]){
                if(r-l+1>len){
                    len=r-l+1;
                    ans=s.substr(l,len);
                }
                l--;
                r++;
            }
        }
        return ans;
    }
};