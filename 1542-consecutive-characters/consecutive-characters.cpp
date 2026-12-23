class Solution {
public:
    int maxPower(string s) {
        int ans = 1;
        int n = s.size();
        for(int i = 0; i < n - 1; i++){
            int cnt = 1;
            if(s[i] == s[i + 1]){
                while(i + 1 < n && s[i] == s[i + 1]){
                    cnt++;
                    i++;
                }
            }
            ans = max(ans, cnt);
        }
        return ans;
    }
};