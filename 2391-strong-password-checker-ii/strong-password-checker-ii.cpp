class Solution {
public:
    bool strongPasswordCheckerII(string s) {
        int n = s.size();
        if(n < 8) return 0;
        bool upper = false, lower = 0, digit = 0, specialChar = 0;

        for(int i = 0; i < n; i++){
            if(s[i] >= 'a' && s[i] <= 'z') lower = 1;
            if(s[i] >= 'A' && s[i] <= 'Z') upper = 1;
            if(s[i] >= '0' && s[i] <= '9') digit = 1;

            if(s[i] == '!' || s[i] == '@' || s[i] == '#' || s[i] == '$' || s[i] == '%' || s[i] == '^' || s[i] == '&' || s[i] == '*' || s[i] == '(' || s[i] == ')' || s[i] == '-' || s[i] == '+'){
                specialChar = 1;
            }
            if(i < n + 1) if(s[i] == s[i + 1]) return false;
        }

        if(s[n - 1] == s[n - 2]) return 0;

        return upper && lower && digit && specialChar;
    }
};