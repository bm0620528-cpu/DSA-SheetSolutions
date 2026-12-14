class Solution{	
	public:
    void reverseit(vector<int>& nums,int left,int right){
        if(left>=right)return;
        swap(nums[left],nums[right]);
        reverseit(nums,left+1,right-1);
    }
		vector<int> reverseArray(vector<int>& nums){			
		//your code goes here
        reverseit(nums,0,nums.size()-1);
        return nums;
		}
};
