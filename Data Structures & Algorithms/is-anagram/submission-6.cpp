class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size())
        {
            return false;
        }
        std::unordered_map<char, int> seen;
        std::unordered_map<char, int> seen1;
        for (char ch: s)
        {
            seen[ch]++;
        }
        for (char ch: t)
        {
            seen1[ch]++;
        }
        for (char ch: t)
        {
            auto it = seen.find(ch);
            auto it1 = seen1.find(ch);

            if (it == seen.end() || it1 == seen1.end()) 
            {
                return false;
            }

            if (it->second != it1->second) 
            {
                return false;
            }
        }

        return true;
    }
};
