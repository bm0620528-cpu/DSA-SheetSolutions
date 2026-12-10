class Solution {
public:
void powerset(int idx,vector<int>ans,vector<int>&arr,vector<vector<int>>& finalans){
    if(idx==arr.size()){
    finalans.push_back(ans);
    return;
}
    powerset(idx+1,ans,arr,finalans);//skip
    ans.push_back(arr[idx]);//ye dalne se pick hoga values 
    powerset(idx+1,ans,arr,finalans);//pick
}
    vector<vector<int>> subsets(vector<int>& arr) {
       vector<int>ans;//pehle es khali array me sare subsets koo daloo
       vector<vector<int>> finalans;//then es power set me jitne bhi set ayenge unsab ko dalna hai
       powerset(0,ans,arr,finalans);
       return finalans;
    }
};
