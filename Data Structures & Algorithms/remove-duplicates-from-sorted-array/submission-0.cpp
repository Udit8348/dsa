class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        
        int writer = 0;
        vector<bool> seen(201, false);


        for (int reader = 0; reader < nums.size(); reader++) {
            if (seen[nums[reader] + 100]) {
                continue;
            } else {
                seen[nums[reader] + 100] = true;
                nums[writer] = nums[reader];
                writer++;
            }
        }

        return writer;
        
    }
};