class Solution {
public:
    int maxValidPairSum(vector<int>& nums, int k) {
        int n = nums.size();
        if (n < 2 || k >= n) return -1;

        int ans = INT_MIN;
        int maxLeft = INT_MIN;

        for (int i = k; i < n; i++) {
            maxLeft = max(maxLeft, nums[i - k]); 
            ans = max(ans, maxLeft + nums[i]);
        }
        return ans;
    }
};