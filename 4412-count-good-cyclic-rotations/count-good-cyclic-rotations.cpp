class Solution {
public:
    int countGoodRotations(vector<int>& nums) {
        long long n = nums.size();
        long long sum = 0;
        vector<long long> pre(2 * n + 1, 0);  
        for (long long i = 0; i < 2 * n; i++) {
            pre[i + 1] = 1LL*  (pre[i] + nums[i % n]);
        }

        long long req = sum / 2 + 1;    
        sum = pre[n];
        req = sum / 2 + 1;

        long long cnt = 0;
        long long len = n / 2;         

        for (long long start = 0; start < n; start++) {
            long long windowSum = pre[start + len] - pre[start];
            if (windowSum >= req) cnt++;
        }
        return cnt;
    }
};