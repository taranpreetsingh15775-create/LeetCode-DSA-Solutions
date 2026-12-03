class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_map<int, int> dekha_pehlibar;

        for (int i = 0; i < nums.size(); i++) {
            if (dekha_pehlibar.count(nums[i]) && i - dekha_pehlibar[nums[i]] <= k) {
                return true;
            }
            dekha_pehlibar[nums[i]] = i;
        }

        return false;
    }
};
