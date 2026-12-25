class Solution {
public:
    vector<bool> isArraySpecial(vector<int>& nums, vector<vector<int>>& queries) {
        int n = nums.size();
        int x = queries.size();

        if(n == 1) {
            vector<bool> temp;
            for(int i = 0; i < x; i++){
                temp.push_back(1);
            }
            return temp;
        }
        set<int> issues;

        for(int i = 0; i < n - 1; i++){
            if(nums[i] % 2 == nums[i + 1] % 2){
                issues.insert(i);
            }
        }
        if(nums[n - 1] % 2 == nums[n - 2] % 2){
            issues.insert(n - 1);
        }

        vector<bool> ans(x, true);
        for(int i = 0; i < x; i++){
            int from = queries[i][0];
            int to = queries[i][1];

            auto it = issues.lower_bound(from);

            if(it != issues.end() && *it < to) {
                ans[i] = false;
            }
            
        }
        return ans;
        
        
    }
};