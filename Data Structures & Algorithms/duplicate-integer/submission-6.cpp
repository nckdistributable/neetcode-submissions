class Solution {
   public:
    bool hasDuplicate(vector<int>& nums) {
        std::unordered_map<int, bool> seen;

        for (auto i = 0; i < nums.size(); ++i) {
            auto curr_num = nums[i];
            auto it = seen.find(curr_num);

            if (it != seen.end()) {
                return true;
            }
            seen.insert({curr_num, true});
        }
        return false;
    }
};