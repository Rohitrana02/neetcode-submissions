#include <vector>
#include <unordered_map>
using namespace std;

class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map<int, int> duplicates;
        for (int num : nums) {
            if (duplicates[num]++) {
                return true;
            }
        }
        return false;
    }
};
