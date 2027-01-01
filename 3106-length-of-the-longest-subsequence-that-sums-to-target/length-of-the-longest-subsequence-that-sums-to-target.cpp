class Solution {
public:
    int k;
    int t[1001][1001];

    int solve(int i, int sum, vector<int>& arr) {
        int n = arr.size();

        if(sum == 0) return 0;

        if(sum < 0 || i >= n) return INT_MIN;

        if(t[i][sum] != -1)
            return t[i][sum];

        int take = solve(i + 1, sum - arr[i], arr);
        if(take != INT_MIN)
            take = 1 + take;

        int skip = solve(i + 1, sum, arr);

        return t[i][sum] = max(take, skip);
    }

    int lengthOfLongestSubsequence(vector<int>& nums, int target) {
        k = target;

        memset(t, -1, sizeof(t));

        int ans = solve(0, k, nums);

        if(ans <= 0) return -1;

        return ans;
    }
};