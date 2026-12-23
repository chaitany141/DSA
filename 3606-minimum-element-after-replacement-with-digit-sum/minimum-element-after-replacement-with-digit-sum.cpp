class Solution {
public:
    int minElement(vector<int>& nums) {
        int n = nums.size();
        for(int i = 0; i < n; i++){
            string s = to_string(nums[i]);
            int sum = 0;
            for(int k = 0; k < s.size(); k++){
                sum += s[k] - '0';
            }
            nums[i] = sum;
        }

        return *min_element(nums.begin(), nums.end());
    }
};