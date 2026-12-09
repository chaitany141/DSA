class Solution {
public:
    long long minimumSteps(string s) {
        int n = s.size();
        
        int rIdx = n - 1, lIdx = 0;
long long ans = 0;

        while(rIdx > lIdx){
            if(s[rIdx] == '0' && s[lIdx] == '1'){
                ans += abs(rIdx - lIdx);
                rIdx--;
                lIdx++;
            }
            else if(s[lIdx] == '0') lIdx++;
            else {
                rIdx--;
            }
        }
        return ans;


    }
};