
class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {

        int cout = 0;
        int v1 = 0;
        int v2 = 0;

        ListNode sentinel = ListNode(0);
        ListNode* writer = &sentinel;

        while (l1 || l2) {
            v1 = l1 != nullptr  ? l1->val : 0;
            v2 = l2 != nullptr  ? l2->val : 0;

            // sum and carry
            int sum = (v1 + v2 + cout) % 10;
            cout = (v1 + v2 + cout) / 10;

            // write digit
            writer->next = new ListNode(sum);
            
            writer = writer->next;

            if (l1) l1 = l1->next;
            if (l2) l2 = l2->next;
        }

        if (cout) {
            writer->next = new ListNode(cout);
        }

        return sentinel.next;
    }
};
