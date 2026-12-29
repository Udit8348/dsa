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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        if (left == right) return head;

        int i = 1;

        ListNode* curr = head;
        ListNode sentinel = ListNode(0, head);
        ListNode* prev = &sentinel;

        for (; i < left; i++) {
            prev = curr;
            curr = curr->next;
        }

        int diff = right - left;

        // capture this so we can splice it into the head of the newly reversed list
        ListNode* link_left = prev;

        // capture this so we can splice it into the remaining unreversed list
        ListNode* link_right = curr;

        // classic reverse
        for (int j = 0; j <= diff; j++) {
            ListNode* temp = curr->next;
            
            curr->next = prev;

            // slide prev, then curr
            prev = curr;
            curr = temp;
        }
        // cannonically: prev is the head of the newly reversed linked list and curr is one past making it the start of the remaining unreversed list

        
        // complete the links we mentioned before
        link_left->next = prev;
        link_right->next = curr;

        return sentinel.next;        
    }
};