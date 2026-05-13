class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int sizee = nums.size();
        vector<int> copy;
        for(int i=0;i<sizee;i++){
            copy.emplace_back(nums[i]);
        }
        for(int i=0;i<sizee;i++){
            copy.emplace_back(nums[i]);
        }
        return copy;
    }
};