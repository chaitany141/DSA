class Solution {
public:
    int secondHighest(string s) {
        int n = s.size();
        int largest = INT_MIN, secondLargest = INT_MIN;

        for(int i = 0; i < n; i++){
            if(s[i] >= 'a' && s[i] <= 'z') continue;

            else{
                int num = s[i] - '0';
                if(num > largest){
                    secondLargest = largest;
                    largest = num;
                }
                if(num > secondLargest && num < largest){
                    secondLargest= num;
                }
            }
        }
        if(secondLargest == INT_MIN) return -1;
        return secondLargest;
    }
};