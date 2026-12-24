class Solution {
public:
    char repeatedCharacter(string s) {
        vector<int> freq(26, 0);

        int n = s.size();
        for(char c : s){
            int idx = c - 'a';
            if(freq[idx] != 0){
                return c;
            }
            freq[idx]++;
        }
        return ' ';
    }
};