class Solution {
public:
    void solve(vector<int>& nums,int index,vector<int>&ans,vector<vector<int>>&finalans){
        finalans.push_back(ans);
        for(int i=index;i<nums.size();i++){
            if(i>index&&nums[i]==nums[i-1]){
                continue;
            }
         
        ans.push_back(nums[i]);
        solve(nums,i+1,ans,finalans);
        ans.pop_back();
        }
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<int>ans;
        vector<vector<int>>finalans;
        int index=0;
        solve(nums,index,ans,finalans);
        return finalans;
    }
};
