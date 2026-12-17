# LeetCode 141 - Linked List Cycle
# Floyd's cycle detection (tortoise & hare): O(n) time, O(1) extra memory

class Solution:
    def hasCycle(self, head) -> bool:
        slow = fast = head
        while fast and fast.next:          # fast hits null -> the list ends
            slow = slow.next               # slow: 1 step
            fast = fast.next.next          # fast: 2 steps
            if slow is fast:               # they meet -> there's a cycle
                return True
        return False
