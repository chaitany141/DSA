class Solution {
public:
    string reorderSpaces(string s) {
        int n = s.size();
        int cntSpaces = 0;
        int cntWords = 0;
        for(int i = 0; i < n; i++){
            if(s[i] == ' ') cntSpaces++;
        }
        for(int i = 0; i < n; i++){
            if(s[i] != ' '){
                cntWords++;
                while(i < n && s[i] != ' '){
                    i++;
                }
            }
        }
        
        if(cntWords == 1){
            string ans = "";
            for(char c : s){
                if(c != ' ') ans += c;
            }
            ans += string(cntSpaces, ' ');
            return ans;
        }
        int space = cntSpaces / (cntWords - 1);
        int rem = cntSpaces % (cntWords - 1);

        string ans = "";
        int i = 0;
        int wordDone = 0;

        while(i < n) {
            if(s[i] != ' '){
                while(i < n && s[i] != ' '){
                    ans+= s[i];
                    i++;
                }
                wordDone++;
                if(wordDone < cntWords) ans += string(space, ' ');
            }
            else {
                while(i < n && s[i] == ' '){
                    i++;
                }
            }
        }
        ans += string(rem, ' ');
        return ans;

    }
};