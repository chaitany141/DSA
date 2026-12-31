class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int, int> mp;
        for(int i = 0; i < 2; i++){
            int num1 = edges[i][0];
            int num2 = edges[i][1];

            mp[num1]++;
            mp[num2]++;
        }
        for(auto &it : mp){
            if(it.second == 2){
                return it.first;
            }
        }
        return 0;
    }
};