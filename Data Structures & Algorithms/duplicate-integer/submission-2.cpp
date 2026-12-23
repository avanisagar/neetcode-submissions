class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        // if (nums.size() <= 1)
        //     return false;
        // std::sort(nums.begin(), nums.end());
        // vector<int>::iterator it;
        // for (it = nums.begin()+1; it != nums.end(); ++it)
        // {
        //     if (*it == *(it -1))
        //         return true;
        // }
        // return false;
        return unordered_set<int>(nums.begin(), nums.end()).size() < nums.size();
    }
};