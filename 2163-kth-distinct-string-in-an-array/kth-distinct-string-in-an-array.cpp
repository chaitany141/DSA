class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();
        unordered_map<string, int> freq;
        for(string s : arr){
            freq[s]++;
        }
int cnt = 0;
        for(auto s : arr){
            if(freq[s] == 1){
                k--;
                if(k == 0) return s;
            }
        }
        return "";
    }
};