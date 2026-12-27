class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        std::unordered_map<int, int> freq;
        for (int i = 0; i < nums.size(); i++)
        {
            freq[nums[i]]++;
        }

        std::unordered_map<int, std::unordered_set<int>> buck;
        for (int i = 0; i < nums.size(); i++)
        {
            buck[freq[nums[i]]].insert(nums[i]);
        }

        std::vector<int> res;
        for (int i = nums.size(); res.size() < k; i--)
        {
            auto vec = buck.find(i);
            if (vec != buck.end())
            {
                res.insert(res.end(), vec->second.begin(), vec->second.end());
            }
        }

        

        return res;
    }
};
