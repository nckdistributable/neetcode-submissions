class Solution {
   public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        std::unordered_map<int, std::unordered_set<int>> freq;
        std::unordered_map<int, int> of;
        int m = 0;

        for (int i = 0; i < nums.size(); i++) {
            of[nums[i]]++;
        }

        while (m < nums.size()) {
            freq[of[nums[m]]].insert(nums[m]);
            m++;
        }

        std::vector<int> res;
        for (int i = nums.size(); res.size() < k; i--) {
            res.insert(res.end(), freq[i].begin(), freq[i].end());
        }

        return res;
    }
};
