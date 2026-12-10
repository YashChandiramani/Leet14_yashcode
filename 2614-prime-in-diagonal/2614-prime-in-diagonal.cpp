class Solution {
public:
    bool primecheck(int n){
        if(n <= 1){
            return false;
        }

        for(int i = 2; i <= n / i; ++i){
            if(n % i == 0){
                return false;
            }
        }
        return true;
    }

    int diagonalPrime(vector<vector<int>>& nums) {
        int n = nums.size();
        vector<int> ans;
        int final_ans = 0;

        for(int i = 0; i < n; ++i){
            ans.push_back(nums[i][i]);
            ans.push_back(nums[i][n - i - 1]);
        }

        sort(ans.begin(), ans.end());

        for(int i = (int)ans.size() - 1; i >= 0; --i){
            if(primecheck(ans[i])){
                final_ans = ans[i];
                break;
            }
        }

        return final_ans;
    }
};