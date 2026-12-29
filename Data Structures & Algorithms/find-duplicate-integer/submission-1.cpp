class Solution {
public:
    int findDuplicate(vector<int>& nums) {

        // treat entries as index pointers, then apply floyd's ll algorithm to detect where the repeated index (loop) is

        int fast = nums[nums[0]];
        int slow = nums[0];

        while (fast != slow) {
            slow = nums[slow];
            fast = nums[nums[fast]];
        }

        int sol = 0;

        while (nums[sol] != nums[slow]) {
            sol = nums[sol];
            slow = nums[slow];
        }

        
        return nums[sol];
    }
};
