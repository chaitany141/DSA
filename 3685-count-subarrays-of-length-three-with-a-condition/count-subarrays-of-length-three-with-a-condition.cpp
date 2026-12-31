class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        int n = nums.size();
        int i = 0; 
        int j = 2;
        int cnt = 0;

        while(j < n){
            if(2 * (nums[i] + nums[j]) == nums[i + 1]){
                cnt++;
            }
            i++;
            j++;
        }
        return cnt;
    }
};