class Solution {
public:
    bool canAliceWin(vector<int>& nums) {
        int n = nums.size();
        int single =0 ;
        int doublE = 0;

        for(int i = 0; i < n; i++){
            if(nums[i] < 10) {
                single += nums[i];
            }
            else {
                doublE += nums[i];
            }
        }
        return !(single == doublE);
    }
};