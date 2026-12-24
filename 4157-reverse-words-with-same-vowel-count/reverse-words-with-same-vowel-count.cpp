class Solution {
public:

// reverse(s.begin() + 1, s.begin() + 4);

    string reverseWords(string s) {
        int n = s.size();
        int cnt = 0;
        int i = 0;
        while(s[i] != ' ' && i < n){
            if(s[i] == 'a' || s[i] == 'e' || s[i] == 'o' || s[i] == 'i' || s[i] == 'u'){
                cnt++;
            }
            i++;
        }

        while(i < n){
            int temp = 0;
            int idx = i;
            while(i < n && s[i] != ' '){
                if(s[i] == 'a' || s[i] == 'e' || s[i] == 'o' || s[i] == 'i' || s[i] == 'u'){
                    temp++;
                }
                i++;
            }
            if(cnt == temp){
                reverse(s.begin() + idx, s.begin() + i);
            }
            i++;
        }
        return s;
    }
};