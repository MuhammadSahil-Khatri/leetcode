class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {

        long long totalSum = 0;

        for (int x : nums)
            totalSum += x;

        long long prefixSum = 0;
        long long minDiff = LLONG_MAX;
        int ans = 0;

        for (int i = 0; i < nums.size(); i++) {

            prefixSum += nums[i];

            long long leftAvg = prefixSum / (i + 1);

            long long rightAvg =
                (i == nums.size() - 1)
                    ? 0
                    : (totalSum - prefixSum) / (nums.size() - i - 1);

            long long diff = abs(leftAvg - rightAvg);

            if (diff < minDiff) {
                minDiff = diff;
                ans = i;
            }
        }

        return ans;
    }
};