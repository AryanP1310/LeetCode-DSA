class Solution {
public:
    bool canJump(vector<int>& nums) {
        int farjump = 0;
        for (int i = 0; i < nums.size(); i++) {
            if (i > farjump)
                return false;
            farjump = max(farjump, i + nums[i]);
            if (farjump >= nums.size() - 1) {
                return true;
            }
        }
        return true;
    }
};