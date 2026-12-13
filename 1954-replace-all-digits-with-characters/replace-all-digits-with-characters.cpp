class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();

        for(int i = 1; i < s.size(); i+=2){
            int num = s[i] - '0';
            char c = s[i - 1];
            
            s[i] = c + num;

        }
        return s;
    }
};