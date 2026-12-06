class Solution {
    private:
    long long reqsum(vector<int>&piles,int x){
        long long sum=0;
        int n=piles.size();
        for(int i=0;i<n;i++){
            sum+=(piles[i]+x-1)/x;
            
        }
        return sum;
    }
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int n=piles.size();
        int lo=1;int hi=*max_element(piles.begin(),piles.end());
        int ans=0;
        while(lo<=hi){
            int mid=lo+(hi-lo)/2;
            if(reqsum(piles,mid)<=h){
                ans=mid;hi=mid-1;
            }
            else{
                lo=mid+1;
            }
        }
        return ans;
    }
};
