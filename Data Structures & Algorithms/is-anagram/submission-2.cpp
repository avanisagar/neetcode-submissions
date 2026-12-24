class Solution {
public:
    bool isAnagram(string s, string t) {
        // if (s.size() != t.size())
        //     return false;
        // int sums = 0, sumt = 0;
        // std::cout << s.size();
        // for (int index=0; index < s.size(); ++index)
        // {
        //     size_t pos = -1;
        //     pos = t.find(s[index]);
        //     if (pos != std::string::npos)
        //         t[pos] = '\0';
        //     else
        //         return false;
        // }
        // return true;
     if (s.length() != t.length()) {
            return false;
        }

        vector<int> count(26, 0);
        for (int i = 0; i < s.length(); i++) {
            count[s[i] - 'a']++;
            count[t[i] - 'a']--;
        }

        for (int val : count) {
            if (val != 0) {
                return false;
            }
        }
        return true;
    }
};
