class Solution {
public:
    void backtrack(vector<vector<int>>& ans, vector<int>& current, vector<int>& nums, int i){
        if(i == nums.size()){
            ans.push_back(current);
            return;
        }
        current.push_back(nums[i]);
        backtrack(ans, current, nums, i + 1);
        current.pop_back();
        backtrack(ans, current, nums, i + 1);
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> ans;
        vector<int> current;
        backtrack(ans, current, nums, 0);
        sort(ans.begin(), ans.end());
        ans.erase(unique(ans.begin(), ans.end()), ans.end());
        return ans;
    }
};