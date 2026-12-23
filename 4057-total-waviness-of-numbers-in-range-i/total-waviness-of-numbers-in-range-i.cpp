class Solution {
public:
    int totalWaviness(int num1, int num2) {
        int cnt = 0;
        if(num2 < 100) return 0;

        for(int i = num1; i <= num2; i++){
            // check if peak or valley
            string s = to_string(i);
            for(int k = 1; k < s.size() - 1; k++){
                if(s[k] > s[k - 1] && s[k] > s[k + 1]){
                    cnt++;
                }
                if(s[k] < s[k - 1] && s[k] < s[k + 1]){
                    cnt++;
                }
            }
        }
        return cnt;
    }
};