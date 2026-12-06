class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        int n = nums.size();
        if(n == 1){
            return nums;
        }
        vector<int>updated = nums;
        for(int i = 0; i < k; ++i){
            for(int j = 0; j <= n - 1; ++j){
                if(j > 0 && nums[j] > nums[j - 1]){
                    updated[j]++;
                }
                if(j < n - 1 && nums[j] <= nums[j + 1]){
                    updated[j]--;
                }
            }
            nums = updated;
        }
        return nums;
    }
};