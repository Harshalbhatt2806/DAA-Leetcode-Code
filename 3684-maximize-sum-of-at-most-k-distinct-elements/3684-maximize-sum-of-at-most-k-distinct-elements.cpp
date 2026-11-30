class Solution {
public:
    vector<int> maxKDistinct(vector<int>& nums, int k) {
        sort(nums.rbegin(), nums.rend());

        vector<int> ans;
        int prev = -1;

        for (int x : nums) {
            if (x != prev) {
                ans.push_back(x);

                if (ans.size() == k)
                    break;

                prev = x;
            }
        }

        return ans;
    }
};