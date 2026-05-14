class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int count = 0;
        int maj = nums.size()/2;

        unordered_map<int,int>mp;
        for(int num : nums){
            mp[num]++;
        }
        for(const auto& [x, y] : mp){
            if(y>maj){
                return x;
            }
        }
    }
};