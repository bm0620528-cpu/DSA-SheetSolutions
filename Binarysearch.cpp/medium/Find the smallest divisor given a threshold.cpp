class Solution {
    private:
    int check(vector<int>&nums,int divisor,int threshold){
        long long sum=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            sum+=(nums[i]+divisor-1)/divisor;
            if(sum>threshold){
                return 2;
            }
        }
               return 1;
            
        }
    public:
    int smallestDivisor(vector<int>& nums, int threshold) {
        int lo=1;int hi=*max_element(nums.begin(),nums.end());
        int ans=0;
        while(lo<=hi){
            int mid=lo+(hi-lo)/2;
            if(check(nums,mid,threshold)==1){
                ans=mid;
                hi=mid-1;
            }
            else{
                lo=mid+1;
            }
        }
    
        return ans;
    }
};
