class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> output;
        unordered_map<int, int>nummap;
        int n = nums.size();
        for(int i = 0; i < n; ++i) {
            auto val = nummap.find(target - nums[i]);
            if (val != nummap.end()) {
                output.push_back(val->second);
                output.push_back(i);
                return output;
            } else {
                nummap[nums[i]] = i;
            }
        }
        return {};
    }
};
