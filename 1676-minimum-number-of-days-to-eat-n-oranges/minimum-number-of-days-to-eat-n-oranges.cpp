class Solution {
public:

unordered_map<int,int> memo;

    int solve(int n){
        if(n <= 1) return n;

        if(memo.count(n)) return memo[n];

        int ans = n;

        ans = min(ans, 1 + (n % 2) + solve(n / 2));

        ans = min(ans, 1 + (n % 3) + solve(n / 3));

        return memo[n] = ans;
    }


    int minDays(int n) {
        memo.clear();
        
        return solve(n);
    }
};