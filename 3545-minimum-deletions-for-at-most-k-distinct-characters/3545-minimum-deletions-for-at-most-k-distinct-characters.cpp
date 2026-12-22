class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);
        for (char c : s) freq[c - 'a']++;

        vector<int> f;
        for (int x : freq)
            if (x > 0) f.push_back(x);

        int d = f.size();
        if (d <= k) return 0;

        sort(f.begin(), f.end());
        int res = 0;
        for (int i = 0; i < d - k; i++) res += f[i];
        return res;
    }
};