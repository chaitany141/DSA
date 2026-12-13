class Solution {
public:
    vector<int> restoreArray(vector<vector<int>>& adjacentPairs) {
        unordered_map<int, vector<int>> mp;
        for(int i = 0; i < adjacentPairs.size(); i++){
            int num1 = adjacentPairs[i][0];
            int num2 = adjacentPairs[i][1];

            mp[num1].push_back(num2);
            mp[num2].push_back(num1);
        }

        int start;
        for(auto &it : mp){
            if(it.second.size() == 1){
                start = it.first;
                break;
            }
        }

        int n = adjacentPairs.size() + 1;
        vector<int> res;
        unordered_set<int> vis;     

        queue<int> q;
        q.push(start);
        vis.insert(start);

        while(!q.empty()){
            int curr = q.front();
            q.pop();

            res.push_back(curr);

            for (int nei : mp[curr]) {
                if (!vis.count(nei)) {
                    vis.insert(nei);
                    q.push(nei);
                }
            }

        }
        return res;
    }
};