class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {

        int n = nums.size();      // Length of nums

        vector<int> ans(2 * n);   // Create answer vector

        for (int i = 0; i < n; i++) {
            ans[i] = nums[i];     // First half
            ans[i + n] = nums[i]; // Second half
        }

        return ans;
    }
};