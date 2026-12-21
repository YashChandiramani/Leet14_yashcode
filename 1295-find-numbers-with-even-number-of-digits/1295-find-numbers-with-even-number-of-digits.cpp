class Solution {
public:
    int counter(int n){
        int temp = n;
        int count = 0;
        while(temp > 0){
            int digit = temp % 10;
            if(digit >= 0){
                count++;
            }
            temp = temp / 10;
        }
        return count;
    }
    int findNumbers(vector<int>& nums) {
        int ans = 0;
        int n = nums.size();
        for(int i = 0; i < n; ++i){
            if(counter(nums[i]) % 2 == 0){
                ans++;
            }
        }
        return ans;
    }
};