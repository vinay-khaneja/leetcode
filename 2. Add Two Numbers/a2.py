# Definition for singly-linked list.
# class ListNode:
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution:
    def addTwoNumbers(self, l1: ListNode | None, l2: ListNode | None) -> ListNode | None:
        lNum = ListNode(val = 0, next = None)
        lHead = lNum

        carry = 0

        while l1 is not None or l2 is not None:
            nextDigit = carry
            
            if l1 is not None:
                nextDigit += l1.val
                l1 = l1.next
                
            if l2 is not None:
                nextDigit += l2.val
                l2 = l2.next
            
            carry = nextDigit // 10
            nextDigit = nextDigit % 10

            lHead.next = ListNode(val = nextDigit, next = None)
            lHead = lHead.next
        
        if carry:
            lHead.next = ListNode(val = carry, next = None)

        lHead = lNum.next
        lNum.next = None

        return lHead
