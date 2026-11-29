class Solution {
public:
    vector<int> getFloorAndCeil(vector<int> arr, int target) {
        int n=arr.size();
   int lo=0;int hi=n-1;
   vector<int>ans(2,-1);
while(lo<=hi){
    int mid=lo+(hi-lo)/2;
    if(arr[mid]==target){
        ans[0]=arr[mid];
        ans[1]=arr[mid];
        break;
    }
    else if(arr[mid]<target){
        ans[0]=arr[mid];
        lo=mid+1;
    }
    else{
        ans[1]=arr[mid];
        hi=mid-1;
    }
}
return ans;
    }
};
