class Solution {
public:
    string oddString(vector<string>& words) {
        vector<vector<int>> mat;
int n = words.size();
        for(int i = 0; i < n; i++){
            string s = words[i];
            vector<int> temp;
            for(int i = 0; i < s.size()- 1; i++){
                int diff = s[i] - s[i + 1];
                temp.push_back(diff);
            }
            mat.push_back(temp);
        }

        int idx = 0;
        for(int i = 1; i < n - 1; i++){
            if(mat[i] != mat[i - 1] && mat[i - 1] == mat[i + 1]){
                return words[i];
            }  
            if(mat[i] == mat[i + 1] && mat[i] != mat[i - 1]){
                return words[i - 1];
            }
            if(mat[i] == mat[i - 1] && mat[i] != mat[i + 1]){
                return words[i + 1];
            }
        }
        return "";
    }
};