class Solution {
public:
    int maximumNumberOfStringPairs(vector<string>& words) {
        int n = words.size();

        for(auto &s : words){
            sort(s.begin(), s.end());
        }

        sort(words.begin(), words.end());

        int ans = 0;
        for(int i = 0; i < n - 1; i++){
            if(words[i] == words[i + 1]) ans++;
        }
        return ans;

    }
};