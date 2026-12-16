class Solution{
    public:
    int count(vector<int>&arr,int k,int idx,int sum){
        if (sum > k) return 0;
        if(idx==arr.size())return(sum==k)?1:0;
        int val=arr[idx];
        int exclude=count(arr,k,idx+1,sum);
        int include=count(arr,k,idx+1,sum+val);
        return exclude+include;
    }  	
    int countSubsequenceWithTargetSum(vector<int>& arr, int k){
    	//your code goes here
        return count(arr,k,0,0);
    }
};
