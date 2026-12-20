/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
public:
    bool hasCycle(ListNode* head) {

        // floyds algorithm
        if (!head || !head->next) return false;

        ListNode* leader = head;
        ListNode* follower = head;

        while (leader && leader->next) {
            leader = leader->next->next;
            follower = follower->next;

            if (follower == leader) return true;

        }

        return false;
    }
};
