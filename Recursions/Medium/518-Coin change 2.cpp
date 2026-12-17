class Solution {
public:
int solve(int amount,vector<int>& coins,int index){
    if(amount<0)return 0;
    if(amount==0)return 1;
    if(index>=coins.size()){
        return 0;
    }
    int includeans=solve(amount-coins[index],coins,index);
    int excludeans=solve(amount,coins,index+1);
    return includeans+excludeans;
}
    int change(int amount, vector<int>& coins) {
        int index=0;
        int ans=solve(amount,coins,index);
        return ans;
    }
};
