class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> output;
        unordered_map<int, int>nummap;
        for(int i = 0; i < nums.size(); ++i) {
            auto val = nummap.find(target - nums[i]);
            if (val != nummap.end()) {
                output.push_back(val->second);
                output.push_back(i);
                return output;
            } else {
                nummap[nums[i]] = i;
            }
        }
        return output;
    }
};
