class Solution {
public:
    vector<double> internalAngles(vector<int>& sides) {
        int a = sides[0];
        int b = sides[1];
        int c = sides[2];
        vector<double> ans;

        if(a <= 0 || b <= 0 || c <= 0 || (a + b <= c) || (c + b <= a) || (a + c <= b)){
            return ans;
        }
        const double PI = acos(-1.0);
        double cosA = (b * b + c * c - a * a) / (2.0 * b * c);
        double cosB = (a * a + c * c - b * b) / (2.0 * a * c);

        if (cosA < -1.0) cosA = -1.0;
        if (cosA > 1.0)  cosA = 1.0;
        if (cosB < -1.0) cosB = -1.0;
        if (cosB > 1.0)  cosB = 1.0;

        double angleA = acos(cosA) * (180.0 / PI);
        double angleB = acos(cosB) * (180.0 / PI);
        double angleC = 180.0 - (angleA + angleB);

        ans.push_back(angleA);
        ans.push_back(angleB);
        ans.push_back(angleC);
        sort(ans.begin(), ans.end());
        return ans;
    }
};