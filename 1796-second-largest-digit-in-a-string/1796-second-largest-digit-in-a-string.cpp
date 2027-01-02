class Solution {
public:
    int secondHighest(string s) {
        int n = s.length();
        vector<int> ans;
        for(int i = 0; i < n; ++i){
            int digit = s[i] - '0';
            if(digit >= 0 && digit <= 9){
                ans.push_back(digit);
            } 
        }
        sort(ans.begin(), ans.end());
        int j = ans.size() - 1;
        while(j > 0){
            if(ans[j] != ans[j - 1]){
                return ans[j - 1];
                break;
            }
            j--;
        }
        return -1;
    }
};