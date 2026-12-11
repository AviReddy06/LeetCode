class Solution {
public:
    ListNode* partition(ListNode* head, int x) {
        ListNode beforeDummy(0);
        ListNode afterDummy(0);
        ListNode* before = &beforeDummy;
        ListNode* after = &afterDummy;

        while (head) {
            if (head->val < x) {
                before->next = head;
                before = before->next;
            } else {
                after->next = head;
                after = after->next;
            }
            head = head->next;
        }

        // Terminate the 'after' list to avoid a cycle in the linked list
        after->next = nullptr;
        // Connect the 'before' list to the start of the 'after' list
        before->next = afterDummy.next;

        return beforeDummy.next;
    }
};