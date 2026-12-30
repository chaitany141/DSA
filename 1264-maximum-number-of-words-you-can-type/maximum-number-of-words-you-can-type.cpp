class Solution {
public:
    int canBeTypedWords(string text, string brokenLetters) {
        int cnt = 0;
        unordered_set<char> st;

        for(int i = 0; i < brokenLetters.size(); i++){
            st.insert(brokenLetters[i]);
        }

        int i = 0;
        int n = text.size();
        while(i < text.size()){
            bool cntPlus = 1;
            while(i < n && text[i] != ' '){
                if(st.find(text[i]) != st.end()){
                    cntPlus = 0;
                }
                i++;
            }
            i++;
            if(cntPlus) cnt++;
        }
        return cnt ;
    }
};