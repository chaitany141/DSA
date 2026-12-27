class Solution {
public:
    int maxLevel(int x, int a, int b, int t) {
        while(t > 0 && x < 100){
            if(x < 70 && t >= a && x < 100){
                while(t > 0 && x < 70 && t >= a){
                    t-= a;
                    x++;
                }
            }
            if(x >= 70 && t >= b){
                while(t > 0 && x >= 70 && t >= b && x < 100){
                    t-= b;
                    x++;
                }
            }
            if((x < 70 && t < a) || (x >= 70 && t < b))
                break;
        }
        return x;
    }
};