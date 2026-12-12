
class Solution {
public:
    long long maxProduct(vector<int>& nums) {

        long long mn1 = LLONG_MAX, mn2 = LLONG_MAX;
        long long mx1 = LLONG_MIN, mx2 = LLONG_MIN;

        for (int num : nums) {

            if (num < mn1) {
                mn2 = mn1;
                mn1 = num;
            }
            else if (num < mn2) {
                mn2 = num;
            }

            if (num > mx1) {
                mx2 = mx1;
                mx1 = num;
            }
            else if (num > mx2) {
                mx2 = num;
            }
        }

        long long x = 100000;

        return max({
            mn1 * mn2 * x,
            mx1 * mx2 * x,
            -mn1 * mx1 * x
        });
    }
};
