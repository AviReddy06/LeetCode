class Solution {
public:
    ListNode* insertionSortList(ListNode* head) {
        if (!head || !head->next) return head;

        ListNode dummy(0, head);
        ListNode* lastSorted = head;
        ListNode* curr = head->next;

        while (curr) {
            if (lastSorted->val <= curr->val) {
                // Already in sorted order
                lastSorted = lastSorted->next;
            } else {
                // Find the insertion point starting from dummy
                ListNode* prev = &dummy;
                while (prev->next->val <= curr->val) {
                    prev = prev->next;
                }
                // Remove curr and insert it after prev
                lastSorted->next = curr->next;
                curr->next = prev->next;
                prev->next = curr;
            }
            curr = lastSorted->next;
        }

        return dummy.next;
    }
};