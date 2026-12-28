class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char, int> freq;
        int n = s.length();
        for (int i = 0; i < n; ++i) {
            freq[s[i]]++;
        }
        vector<pair<char, int>> v(freq.begin(), freq.end());
        sort(v.begin(), v.end(),
             [](auto& a, auto& b) { return a.second > b.second; });
             string ans = "";
        for(auto it : v){
            ans.append(it.second, it.first);;
        }
        return ans;
    }
};