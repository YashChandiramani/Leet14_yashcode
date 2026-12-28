class Solution {
public:
    int countPoints(string rings) {
        unordered_map<char, unordered_map<char, int>>freq;
        int n = rings.length();
        for(int i = 1; i < n; i += 2){
            char color = rings[i - 1];
            char rod = rings[i];
            freq[rod][color]++;
        }
        int ans = 0;
        for(char rod = '0'; rod <= '9'; ++rod){
            if(freq[rod]['R'] > 0 &&
                freq[rod]['B'] > 0 &&
                freq[rod]['G'] > 0){
                    ans++;
                }
        }
        return ans;
    }
};