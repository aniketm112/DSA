class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        return sumOf(nums, n, true) - sumOf(nums, n, false);
    }

private:
    long long sumOf(vector<int>& a, int n, bool isMax) {
        vector<int> left(n), right(n);
        stack<int> st;

        for (int i = 0; i < n; i++) {
            while (!st.empty() && (isMax ? a[st.top()] < a[i] : a[st.top()] > a[i]))
                st.pop();
            left[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }
        while (!st.empty()) st.pop();

        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && (isMax ? a[st.top()] <= a[i] : a[st.top()] >= a[i]))
                st.pop();
            right[i] = st.empty() ? n : st.top();
            st.push(i);
        }

        long long total = 0;
        for (int i = 0; i < n; i++)
            total += (long long)a[i] * (i - left[i]) * (right[i] - i);
        return total;
    }
};