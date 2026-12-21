class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_map<int, int> count;
        for (int i = 0; i < nums.size(); i++) {
            if (count[nums[i]] > 0) {
                return true;
            }
            count[nums[i]]++;
        }
        return false;
    }
};