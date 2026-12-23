class Solution {
public:
    int countLargestGroup(int n) {
        vector<int> arr(50, 0);

        for(int i = 1; i <= n; i++){
            string s= to_string(i);
            int sum = 0;
            for(int k = 0; k < s.size(); k++){
                sum += s[k] - '0';
            }
            arr[sum]++;
        }

        int maxi = 0;
        for (int i = 1; i < (int)arr.size(); i++)
            maxi = max(maxi, arr[i]);

        int cnt = 0;
        for (int i = 1; i < (int)arr.size(); i++)
            if (arr[i] == maxi)
                cnt++;

        return cnt;


    }
};