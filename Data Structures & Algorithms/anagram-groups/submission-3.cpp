class Solution {
   public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        std::map<std::array<int, 26>, std::vector<std::string>> groups;
        for (int i = 0; i < strs.size(); i++) {
            std::array<int, 26> alphabet{};
            for (int z = 0; z < strs[i].size(); z++) {
                int index = strs[i][z] - 'a';
                alphabet[index]++;
            }

            groups[alphabet].push_back(strs[i]);
        }

        std::vector<std::vector<std::string>> result;
        for (auto& [key, value] : groups) {
            result.push_back(std::move(value));
        }

        return result;
    }
};
