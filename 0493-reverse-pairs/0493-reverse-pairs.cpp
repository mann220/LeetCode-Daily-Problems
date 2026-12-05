class Solution {
public:
    int ans;
    void merge(vector<int> &nums,int lo,int mid,int hi){
        vector<int> temp;
        int rgt=mid+1;
        for(int i=lo;i<=mid;i++){
            while(rgt<=hi && 1LL*nums[i]>2LL*nums[rgt]) rgt++;
            ans+=(rgt-(mid+1));
        }
        int lft=lo;
        rgt=mid+1;
        while(lft<=mid && rgt<=hi){
            if(nums[lft]>nums[rgt]){
                temp.push_back(nums[rgt]);
                rgt++;
            }else{
                temp.push_back(nums[lft]);
                lft++;
            }
        }
        while(lft<=mid){
            temp.push_back(nums[lft]);
            lft++;
        }
        while(rgt<=hi){
            temp.push_back(nums[rgt]);
            rgt++;
        }
        for(int i=lo;i<=hi;i++){
            nums[i]=temp[i-lo];
        }
    }
    void mergeSort(vector<int> &nums,int lo,int hi){
        if(lo>=hi) return;
        int mid=lo+(hi-lo)/2;
        mergeSort(nums,lo,mid);
        mergeSort(nums,mid+1,hi);
        merge(nums,lo,mid,hi); 
    }
    int reversePairs(vector<int>& nums) {
        ans=0;
        int n=nums.size();
        mergeSort(nums,0,n-1);
        return ans;
    }
};