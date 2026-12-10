class Solution {
public:
    string domyjob(string s){
        int n = s.length();
        string ans = "";
        for(int i = 1; i < n; ++i){
            int num = ((s[i - 1] - '0') + (s[i] - '0')) % 10;
            ans = ans + to_string(num);
        }
        return ans;
    }
    bool hasSameDigits(string s) {
        string red_str = s;
        while(red_str.length() > 2){
            red_str = domyjob(red_str);
        }
        if(red_str[0] == red_str[1]){
            return true;
        }
        return false;
    }
};