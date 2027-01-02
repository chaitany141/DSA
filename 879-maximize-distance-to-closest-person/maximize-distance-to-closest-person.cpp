class Solution {
public:
    int maxDistToClosest(vector<int>& seats) {
        int gap = 0;
        int n = seats.size();
        for(int i = 0; i < n; i++){
            if(seats[i] == 0){
                int cnt = 0;
                while(i < n && seats[i] == 0){
                    cnt++;
                    i++;
                }
                gap = max(gap, cnt);
            }
        }
        int temp = 0;
        int i = 0;
        if(seats[0] == 0){
            while(i < n && seats[i] == 0){
                temp++;
                i++;
            }
        }
        int temp2 = 0;
        int j = n - 1;
        if(seats[n - 1] == 0){
            while(j >= 0 && seats[j] == 0){
                temp2++;
                j--;
            }
        }
        int temo = max(temp, temp2);

        return max(temo, (gap + 1) / 2) ;
    }
};