class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        set<int> res;
        for(int i=0;i<nums.size();i++){
            if (res.contains(nums[i])) {
                return true;
                }
            res.emplace(nums[i]);
        }
        return false;
    }
};