class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        std::unordered_map<int, int> freq;
        for (int i = 0; i < nums.size(); i++)
        {
            freq[nums[i]]++;
        }

        std::unordered_map<int, std::vector<int>> buck;

        for (const auto& [num, count] : freq)
        {
            buck[count].push_back(num);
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
