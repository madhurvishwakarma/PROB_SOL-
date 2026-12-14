class Solution {
public:
    int elevatorRequests(int n, vector<int>& requests) {
        int cur = 0, total = 0;
        for (int f : requests) {
            total += abs(f - cur);   // time to go from current floor to f
            cur = f;                 // elevator is now at f
        }
        return total;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna