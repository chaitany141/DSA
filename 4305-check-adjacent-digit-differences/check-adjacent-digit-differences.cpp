class Solution {
public:
    bool isAdjacentDiffAtMostTwo(string s) {
        for(int i = 0; i < s.size() - 1; i++){
            int diff = s[i + 1] - s[i];
            if(abs(diff) > 2) return 0;
        } return 1;
    }
};