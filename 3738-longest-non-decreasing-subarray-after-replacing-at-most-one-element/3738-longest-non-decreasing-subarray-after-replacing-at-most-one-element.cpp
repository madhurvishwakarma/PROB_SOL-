class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        vector<int> left(n, 1), right(n, 1);
        for (int i = 1; i < n; i++)
            if (nums[i-1] <= nums[i]) left[i] = left[i-1] + 1;
        for (int i = n - 2; i >= 0; i--)
            if (nums[i] <= nums[i+1]) right[i] = right[i+1] + 1;

        int ans = *max_element(left.begin(), left.end());   // no replacement
        for (int i = 0; i < n; i++) {
            int l = (i > 0) ? left[i-1] : 0;                // run ending at i-1
            int r = (i < n-1) ? right[i+1] : 0;             // run starting at i+1
            if (i > 0 && i < n-1 && nums[i-1] > nums[i+1])
                ans = max(ans, max(l, r) + 1);              // can't bridge
            else
                ans = max(ans, l + r + 1);                  // bridge (or at an edge)
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna