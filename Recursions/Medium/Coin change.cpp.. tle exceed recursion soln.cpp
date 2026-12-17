class Solution {
public:
    int solve(vector<int>& coins,int amount,int index){
        if(index<0||amount<0)return 1e9;
        if(amount==0)return 0;
        int includeans=1+solve(coins,amount-coins[index],index);
        int excludeans=solve(coins,amount,index-1);
        return min(includeans,excludeans);
    }
    int coinChange(vector<int>& coins, int amount) {
        int index=coins.size()-1;
        int ans=solve(coins,amount,index);
        return (ans>=1e9)?-1:ans;
    }
};
