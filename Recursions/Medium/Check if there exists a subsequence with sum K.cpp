class Solution {
public:
    bool solve(vector<int>& arr, int k, int sum, int index) {
        // Base cases
        if (sum == k) {
            return true;
        }
        if (index >= arr.size() || sum > k) {
            return false;
        }

        // Include-exclude pattern
        int currValue = arr[index];

        // Exclude case
        bool excludeKaAns = solve(arr, k, sum, index + 1);
        
        // Include case
        bool includeKaAns = solve(arr, k, sum + currValue, index + 1);

        return excludeKaAns || includeKaAns;
    }

    // Driver code expects 2 arguments: (nums, k)
    bool checkSubsequenceSum(vector<int>& nums, int k) {
        return solve(nums, k, 0, 0);
    }
};
