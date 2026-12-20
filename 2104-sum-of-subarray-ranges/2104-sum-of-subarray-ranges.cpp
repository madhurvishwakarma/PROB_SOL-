class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        return sumMax(nums, n) - sumMin(nums, n);
    }

private:
    long long sumMax(vector<int>& a, int n) {
        vector<int> L(n), R(n);
        stack<int> st;

        for (int i = 0; i < n; i++) {
            while (!st.empty() && a[st.top()] < a[i]) st.pop();
            L[i] = st.empty() ? i + 1 : i - st.top();
            st.push(i);
        }
        st = stack<int>();

        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && a[st.top()] <= a[i]) st.pop();
            R[i] = st.empty() ? n - i : st.top() - i;
            st.push(i);
        }

        long long s = 0;
        for (int i = 0; i < n; i++) s += (long long)a[i] * L[i] * R[i];
        return s;
    }

    long long sumMin(vector<int>& a, int n) {
        vector<int> L(n), R(n);
        stack<int> st;

        for (int i = 0; i < n; i++) {
            while (!st.empty() && a[st.top()] > a[i]) st.pop();
            L[i] = st.empty() ? i + 1 : i - st.top();
            st.push(i);
        }
        st = stack<int>();

        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && a[st.top()] >= a[i]) st.pop();
            R[i] = st.empty() ? n - i : st.top() - i;
            st.push(i);
        }

        long long s = 0;
        for (int i = 0; i < n; i++) s += (long long)a[i] * L[i] * R[i];
        return s;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna