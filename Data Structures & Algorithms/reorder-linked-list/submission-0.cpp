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
    void reorderList(ListNode* head) {
        
        // keep anchor at the start
        ListNode* start_sentinel = head;
        
        // find floor(mid)
        ListNode* fast = head;
        ListNode* slow = head;
        
        // "first middle" implementation
        while (fast->next && fast->next->next) {
            fast = fast->next->next;
            slow = slow->next;
        }

        // terminate forward list, then move to the remaining portion that needs to be reversed
        ListNode* t = slow->next;
        slow->next = nullptr;
        slow = t;

        // reverse mid* to its end
        ListNode* prev = nullptr;

        while (slow) {
            // get "next"
            ListNode* temp = slow->next;
            
            // link back to make reversal
            slow->next = prev;
            
            // shift
            prev = slow;
            slow = temp;
        }

        ListNode* reversed_head = prev;

        // build final ll by alternating betwee the two lists
        ListNode sol_sentinel;
        ListNode* writer = &sol_sentinel;

        while (head && reversed_head) {
            writer->next = head;
            head =  head->next;
            writer = writer->next;


            writer->next = reversed_head;
            reversed_head =  reversed_head->next;
            writer = writer->next;
        }

        if (head) {
            writer->next = head;
        }
    }
};
