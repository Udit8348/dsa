class Solution {
public:
    bool canJump(vector<int>& nums) {
        int j = 0;

        for (int i = 0; i < nums.size(); i++) {
            // check we have room for a valid jump to this i
            if (j < i) return false;
            
            // update our jump range
            j = max(i+nums[i], j);

        }

        return true;

        
    }
};
