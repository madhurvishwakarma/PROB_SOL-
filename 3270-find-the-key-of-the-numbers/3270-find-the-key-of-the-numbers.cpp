class Solution {
public:
    int generateKey(int num1, int num2, int num3) {
        int key = 0, place = 1;
        for (int i = 0; i < 4; i++) {
            int d = min({num1 % 10, num2 % 10, num3 % 10});  // smallest digit at this position
            key += d * place;
            place *= 10;
            num1 /= 10; num2 /= 10; num3 /= 10;
        }
        return key;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna