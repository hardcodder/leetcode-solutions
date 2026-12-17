// LeetCode 141 - Linked List Cycle
// Floyd's cycle detection (tortoise & hare): O(n) time, O(1) extra memory

class Solution {
public:
    bool hasCycle(ListNode *head) {
        ListNode *slow = head, *fast = head;
        while (fast && fast->next) {        // fast hits null -> the list ends
            slow = slow->next;               // slow: 1 step
            fast = fast->next->next;         // fast: 2 steps
            if (slow == fast) return true;   // they meet -> there's a cycle
        }
        return false;
    }
};
