class Solution {
public:
    #define ll long long 
    double pow(double a,ll b){
        double ans=1;
        while(b>0){
            if(b%2!=0) ans=a*ans;
            a=a*a;
            b=b/2;
        }
        return ans;
    }
    double myPow(double x, int n) {
        ll b=n;
        if(b<0) return 1.0/pow(x,-b);
        return pow(x,b);
    }
};