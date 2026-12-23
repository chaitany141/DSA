class Solution {
public:

    long long findMaximumScore(vector<int>& nums) {
        int n = nums.size();
        long long sum = 0;

        int i = 0;
        for (int j = 1; j < n; j++) {
            if (nums[j] > nums[i]) {
                sum += 1LL * (j - i) * nums[i];
                i = j;
            }
        }

        sum += 1LL * (n - 1 - i) * nums[i];
        return sum;
    }
};