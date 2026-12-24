class Solution {
public:
bool isPrime(int n) {
    if(n <= 1) return false;

    for(int i = 2; i * i <= n; i++) {
        if(n % i == 0) return false;
    }

    return true;
}

    vector<vector<int>> findPrimePairs(int n) {
        vector<vector<int>> ans;
        for(int i = 2; i <= n / 2; i++){
            int num1 = i;
            int num2 = n - i;

            if(isPrime(num2) && isPrime(num1)){
                ans.push_back({num1, num2});
            }
        }

        return ans;
    }
};