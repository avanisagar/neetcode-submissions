class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size())
            return false;
        int sums = 0, sumt = 0;
        std::cout << s.size();
        for (int index=0; index < s.size(); ++index)
        {
            size_t pos = -1;
            pos = t.find(s[index]);
            if (pos != std::string::npos)
                t[pos] = '\0';
            else
                return false;
        }
        return true;
    }
};
