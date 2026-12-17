class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        if (n <= 2) return n;

        vector<int> L(n), R(n);
        L[0] = 1; L[1] = 2;
        for (int i = 2; i < n; i++)
            L[i] = ((long long)nums[i] - nums[i - 1] == (long long)nums[i - 1] - nums[i - 2]) ? L[i - 1] + 1 : 2;

        R[n - 1] = 1; R[n - 2] = 2;
        for (int i = n - 3; i >= 0; i--)
            R[i] = ((long long)nums[i + 1] - nums[i] == (long long)nums[i + 2] - nums[i + 1]) ? R[i + 1] + 1 : 2;

        int res = 0;
        for (int i = 0; i < n; i++) res = max(res, L[i]);

        for (int i = 0; i < n; i++) {
            if (i > 0) res = max(res, L[i - 1] + 1);
            if (i < n - 1) res = max(res, R[i + 1] + 1);

            if (i > 0 && i < n - 1) {
                long long diff = (long long)nums[i + 1] - nums[i - 1];
                if (diff % 2 != 0) continue;
                long long d = diff / 2;

                int left = 1;
                if (i - 2 >= 0 && (long long)nums[i - 1] - nums[i - 2] == d)
                    left = L[i - 1];

                int right = 1;
                if (i + 2 < n && (long long)nums[i + 2] - nums[i + 1] == d)
                    right = R[i + 1];

                res = max(res, left + 1 + right);
            }
        }
        return min(res, n);
    }
};