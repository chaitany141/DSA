class Solution {
public:
    bool isArraySpecial(vector<int>& nums) {
        int n = nums.size();
        if(n == 1) return 1;
        
        if(nums[0] % 2 == 0){
            for(int i = 0; i < n; i+=2){
                if(nums[i] % 2 != 0) return false;
                if(i + 1 < n && nums[i + 1] % 2 != 1) return false;
            }
        }
        else{
            for(int i = 0; i < n; i+=2){
                if(nums[i] % 2 != 1) return false;
                if(i + 1 < n && nums[i + 1] % 2 != 0) return false;
            }
        }
        return 1;

        
    }
};