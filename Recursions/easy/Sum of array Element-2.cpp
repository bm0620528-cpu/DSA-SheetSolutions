class Solution{	
    private:
    int sumofindex(int idx,const vector<int>& nums){
        if(idx==nums.size()){
            return 0;
        }
        return nums[idx]+sumofindex(idx+1,nums);
    }
	public:
		int arraySum(vector<int>& nums){
			//your code goes here
            return sumofindex(0,nums);
		}
};
