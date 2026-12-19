class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        std::unordered_map<int, int> other;
        for (int i = 0; i < nums.size(); i++)
        {
            other[nums[i]] = i;
        }

        for (int i = 0; i < nums.size(); i++)
        {
            auto it = other.find(target - nums[i]);
            if (it != other.end() && it->second != i)
            {
                return {i, it->second};
            }
        }

        return {};
    }
};
