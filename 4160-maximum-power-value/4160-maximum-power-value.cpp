class Solution {
public:
    int maximumPowerValue(int n) {
        const long long MOD = 1e9 + 7;

        int x =  1; 
        int y = n - 1;

        for(int i = 1; i < n; i++){
            if((n - i) * log(i) > (n - x) * log(x)){
                x = i;
                y = n - i;
            }
        }
        long long ans = 1;
        for(int i = 0; i < y; i++){
            ans = (ans * x) % MOD;
        }
        return ans;
    }
};