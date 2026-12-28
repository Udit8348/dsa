class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int slow = 0, fast = 0;
        do {                          // phase 1: meet inside the cycle
            slow = nums[slow];
            fast = nums[nums[fast]];
        } while (slow != fast);

        int entry = 0;
        while (entry != slow) {       // phase 2: find the cycle entry
            entry = nums[entry];
            slow = nums[slow];
        }
        return entry;
    }
};