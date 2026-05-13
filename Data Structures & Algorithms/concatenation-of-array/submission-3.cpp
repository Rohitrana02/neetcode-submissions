class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int size = nums.size() * 2;
        int length = nums.size();
        for (int i =nums.size();i<size;i++){
            nums.emplace_back(nums[i-length]);
        }
        return nums;
    }
};