class Solution {
    string a, b;
    int n, m;
    char memo[41][41][2001];

    bool dfs(int i, int j, int diff) {
        if (diff > 1000 || diff < -1000) return false;
        if (i == n && j == m) return diff == 0;

        char &r = memo[i][j][diff + 1000];
        if (r) return r == 1;

        bool res = false;

        if (i < n && isdigit(a[i])) {
            int num = 0;
            for (int k = i; k < n && k < i + 3 && isdigit(a[k]); k++) {
                num = num * 10 + (a[k] - '0');
                if (dfs(k + 1, j, diff + num)) { res = true; break; }
            }
        }
        if (!res && j < m && isdigit(b[j])) {
            int num = 0;
            for (int k = j; k < m && k < j + 3 && isdigit(b[k]); k++) {
                num = num * 10 + (b[k] - '0');
                if (dfs(i, k + 1, diff - num)) { res = true; break; }
            }
        }

        if (!res) {
            if (diff == 0) {
                if (i < n && j < m && isalpha(a[i]) && isalpha(b[j]) && a[i] == b[j])
                    res = dfs(i + 1, j + 1, 0);
            } else if (diff > 0) {
                if (j < m && isalpha(b[j]))
                    res = dfs(i, j + 1, diff - 1);
            } else {
                if (i < n && isalpha(a[i]))
                    res = dfs(i + 1, j, diff + 1);
            }
        }

        r = res ? 1 : 2;
        return res;
    }

public:
    bool possiblyEquals(string s1, string s2) {
        a = s1; b = s2;
        n = a.size(); m = b.size();
        memset(memo, 0, sizeof(memo));
        return dfs(0, 0, 0);
    }
};