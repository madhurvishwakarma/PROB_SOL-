class Solution {
public:
    string shiftingLetters(string s, vector<int>& shifts) {
        int n = s.size();
        int total = 0;
        for (int i = n - 1; i >= 0; i--) {
            total = (total + shifts[i]) % 26;
            s[i] = 'a' + (s[i] - 'a' + total) % 26;
        }
        return s;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna