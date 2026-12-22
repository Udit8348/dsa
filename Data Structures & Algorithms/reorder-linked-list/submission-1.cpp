class Solution {
public:
    void reorderList(ListNode* head) {
        if (!head) return;

        ListNode* fast = head;
        ListNode* slow = head;

        // stop at "first mid" so we can terminate the forward list, then get the tail of reversed
        while (fast->next && fast->next->next) {
            fast = fast->next->next;
            slow = slow->next;
        }

        ListNode* tail_of_reversed = slow->next;
        slow->next = nullptr;
        slow = tail_of_reversed;

        
        // classic reversal
        ListNode* prev = nullptr;
        while (slow) {
            ListNode* temp = slow->next;
            slow->next = prev;
            prev = slow;
            slow = temp;
        }
        ListNode* reversed_head = prev;

        // classic merge two lists
        // assumes forward is symmetric or one longer than reverse
        ListNode sentinel;
        ListNode* writer = &sentinel;

        while (head && reversed_head) {
            // take one from forward
            writer->next = head;
            head = head->next;
            writer = writer->next;

            // take one from reversed
            writer->next = reversed_head;
            reversed_head = reversed_head->next;
            writer = writer->next;
        }

        if (head) writer->next = head;
    }
};