class Solution {
public:
    void solve(int k,int n,int index,vector<int>&ans,vector<vector<int>>&finalans){
        if(k==0&&n==0){
            finalans.push_back(ans);
            return;
        }
        if(k==0||n<0)return;
        for(int num=index;num<=9;num++){
        if(num>n)break;
        ans.push_back(num);
        solve(k-1,n-num,num+1,ans,finalans);
        ans.pop_back();
        }
    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<int>ans;
        vector<vector<int>>finalans;
        int index=1;
        solve(k,n,index,ans,finalans);
        return finalans;
    }
};
