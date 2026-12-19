class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int pos = 0;
        for (const string& w : words) {
            if (pos + w.size() > s.size()) return false;
            if (s.compare(pos, w.size(), w) != 0) return false;
            pos += w.size();
            if (pos == (int)s.size()) return true;
        }
        return false;
    }
};