class Solution {
    private:
    bool possible(vector<int>& bloomday,int m,int day,int k){
        int count=0;
        int noofb=0;
        for(int i=0;i<bloomday.size();i++){
            if(bloomday[i]<=day){
                count++;
            }
            else{
                noofb+=(count/k);
                count=0;
            }
        }
        noofb+=(count/k);
        return noofb>=m;
    }
public:
    int minDays(vector<int>& bloomday, int m, int k) {
        int lo=*min_element(bloomday.begin(),bloomday.end());
        int hi=*max_element(bloomday.begin(),bloomday.end());
        int ans=-1;
        while(lo<=hi){
            int mid=lo+(hi-lo)/2;
            if(possible(bloomday,m,mid,k)){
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
