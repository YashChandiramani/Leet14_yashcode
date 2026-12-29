class Solution {
public:
    bool isPalindrome(string s) {
        string final_s = "";
        for(char c : s){
            if(isalnum(c)){
                final_s += tolower(c);
            }
        }
        string rev = final_s;
        reverse(rev.begin(), rev.end());
        return rev == final_s;
    }
};