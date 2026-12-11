class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head) {
        ListNode* curr = head;

        while (curr && curr->next) {
            if (curr->val == curr->next->val) {
                // Bypass the duplicate node
                curr->next = curr->next->next;
            } else {
                // Advance only when the next node has a distinct value
                curr = curr->next;
            }
        }

        return head;
    }
};