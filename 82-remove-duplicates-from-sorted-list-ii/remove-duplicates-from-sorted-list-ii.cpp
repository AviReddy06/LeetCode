class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head) {
        ListNode dummy(0, head);
        ListNode* prev = &dummy;

        while (head) {
            if (head->next && head->val == head->next->val) {
                // Skip all nodes with the same duplicate value
                while (head->next && head->val == head->next->val) {
                    head = head->next;
                }
                // Bypass the entire duplicate block
                prev->next = head->next;
            } else {
                // Current node is distinct; keep it
                prev = prev->next;
            }
            head = head->next;
        }

        return dummy.next;
    }
};