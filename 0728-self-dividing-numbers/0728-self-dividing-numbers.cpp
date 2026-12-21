class Solution {
public:
    vector<int> num_cons(int n) {
        int temp = n;
        vector<int> tv;
        while (temp > 0) {
            int digit = temp % 10;
            tv.push_back(digit);
            temp = temp / 10;
        }
        return tv;
    }
    vector<int> selfDividingNumbers(int left, int right) {
        vector<int> ans;
        int i = left;

        while(i <= right) {
            vector<int> temp = num_cons(i);
            bool flag = true;

            for(int j = 0; j < temp.size(); ++j) {
                if(temp[j] == 0 || i % temp[j] != 0) {
                    flag = false;
                    break;
                }
            }
            if(flag) {
                ans.push_back(i);
            }
            i++;
        }

        return ans;
    }
};