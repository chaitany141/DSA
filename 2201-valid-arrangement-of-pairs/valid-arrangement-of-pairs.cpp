class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        int n = pairs.size();
        unordered_map<int, vector<int>> adj;

        unordered_map<int, int> in, out;

        for(int i = 0; i < n ; i++){
            int inn = pairs[i][0];
            int outt = pairs[i][1];

            adj[pairs[i][0]].push_back(pairs[i][1]);

            in[outt]++;
            out[inn]++;
        }

        int startNode = pairs[0][0];
        // find start node
        for(auto &it : adj){
            int node = it.first;
            if(out[node] - in[node] == 1){
                startNode = node;
                break;
            }
        }

        vector<int> path;
        stack<int> st;
        st.push(startNode);

        while(!st.empty()){
            int curr = st.top();
            if(!adj[curr].empty()){
                int ngbr = adj[curr].back();
                adj[curr].pop_back();
                st.push(ngbr);
            }

            else{
                path.push_back(curr);
                st.pop();

            }
        }
        reverse(path.begin(), path.end());
        vector<vector<int>> res;

        for(int i = 0; i < n; i++){
            res.push_back({path[i], path[i + 1]});
        }
        return res;


    }
};