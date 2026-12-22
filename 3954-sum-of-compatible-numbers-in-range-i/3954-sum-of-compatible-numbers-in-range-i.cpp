class Solution {
public:
    int sumOfGoodIntegers(int n, int k) {
        int lower = max(1, n - k);
        int high = k + n;
        int ans = 0;
        for(int i = lower; i <= high; ++i){
            if((n & i) == 0) ans += i;
        }
        return ans;
    }
};