class Solution {
    bool arraycheck(vector<int>& nums,int i,int count){
        int n=nums.size();
        if (i == n) {
            return true;
        }
        if(nums[i]>nums[(i+1)%n]){
            count++;
        }
        if(count>1)return false;
        return arraycheck(nums,i+1,count);
    }
public:
    bool check(vector<int>& nums) {
        return arraycheck(nums,0,0);
    }
};
