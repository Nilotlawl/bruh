class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int>checked;

        for (int num:nums)
        {
            if (checked.count(num)) return true;

            checked.insert(num);
        }
        return false;
    }
};