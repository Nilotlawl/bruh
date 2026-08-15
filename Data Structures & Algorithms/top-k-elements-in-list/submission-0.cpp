class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        for (int num : nums) {
            freq[num]++;
        }

        vector<pair<int, int>> a;
        for (const auto& p : freq) {
            a.push_back({p.second, p.first});
        }
        sort(a.rbegin(), a.rend());

        vector<int> result;
        for (int i = 0; i < k; ++i) {
            result.push_back(a[i].second);
        }
        return result;
    }
};