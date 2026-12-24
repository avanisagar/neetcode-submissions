class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size())
            return false;
        std::vector<int> count(26, 0);
        for(int index = 0; index < s.size(); ++index)
        {
            count[s[index] - 'a']++;
            count[t[index] - 'a']--;
        }
        for (int val: count)
        {
            if (val != 0)
                return false;
        }
        return true;
    }
};
