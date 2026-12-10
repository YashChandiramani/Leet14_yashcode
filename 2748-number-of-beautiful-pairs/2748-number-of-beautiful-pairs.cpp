class Solution {
public:
    int firstdigit(int n){
        if(n < 10){
            return n;
        }
        int temp = n;
        while(temp >= 10){
            temp = temp / 10;
        }
        return temp;
    }

    int lastdigit(int n){
        if(n < 10){
            return n;
        }
        int temp = n % 10;
        return temp;
    }

    int countBeautifulPairs(vector<int>& nums) {
        int count = 0;
        int n = nums.size();

        for(int i = 0; i < n; ++i){
            for(int j = i + 1; j < n; ++j){
                int a = firstdigit(nums[i]);
                int b = lastdigit(nums[j]);

                if(gcd(a, b) == 1){
                    count++;
                }
            }
        }
        return count;
    }
};