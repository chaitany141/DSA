class Solution {
public:
    vector<int> limitOccurrences(vector<int>& nums, int k) {
        int n = nums.size();
        
        unordered_map<int, int> cnt;

        vector<int> ans;
        for(int x : nums){
            if(cnt[x] < k){
                ans.push_back(x);
                cnt[x]++;
            }
        }

        return ans;
    }
};