class Solution {
public:
    ListNode* rotateRight(ListNode* head, int k) {
        if (!head || !head->next || k == 0) return head;

        // 1. Find the length of the list and its tail
        int n = 1;
        ListNode* tail = head;
        while (tail->next) {
            tail = tail->next;
            n++;
        }

        // 2. Reduce k modulo n (full rotations do nothing)
        k %= n;
        if (k == 0) return head;

        // 3. Make the list circular
        tail->next = head;

        // 4. Advance (n - k) steps from tail to find the new tail
        ListNode* newTail = tail;
        for (int i = 0; i < n - k; i++) {
            newTail = newTail->next;
        }

        // 5. Break the cycle
        ListNode* newHead = newTail->next;
        newTail->next = nullptr;

        return newHead;
    }
};