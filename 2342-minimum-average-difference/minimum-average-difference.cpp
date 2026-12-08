class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long  n = nums.size();
        vector<long long > avg;
        vector<long long > ravg(n + 1, 0);

        long long  sum = 0;
        for(long long  i = 0; i < n; i++){
            sum += nums[i];
            avg.push_back(sum / (i + 1));
        }

        long long  sum2 = 0;
        for(long long  i = n - 1; i >= 0; i--){
            sum2 += nums[i];
            ravg[i] = (sum2 /( n - i));
        }

        vector<long long > ans;
        for(long long  i = 0; i < n; i++){
            long long  temp = abs(avg[i] - ravg[i + 1]);
            ans.push_back(temp);
        }

        long long  idx = 0;
        long long  mini = ans[0];
        for (long long  i = 1; i < n; i++) {
            if (ans[i] < mini) {
                mini = ans[i];
                idx = i;
            }
        }
        return idx;
    }
};