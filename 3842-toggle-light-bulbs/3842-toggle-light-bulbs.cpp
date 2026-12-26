
class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        bool on[101] = {};

        for (int x : bulbs) {
            on[x] = !on[x];
        }

        vector<int> ans;

        for (int i = 1; i <= 100; i++) {
            if (on[i]) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};
