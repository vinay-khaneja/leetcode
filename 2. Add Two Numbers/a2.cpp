/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* r = new ListNode(0);
        ListNode* res = r;


        ListNode* r1 = l1;
        ListNode* r2 = l2;

        int carry = 0;
        while (r1 != NULL && r2 != NULL)
        {
            int sum = r1->val + r2->val + carry;
            carry = sum / 10;
            sum = sum % 10;

            res->next = new ListNode(sum);
            r1 = r1->next;
            r2 = r2->next;
            res = res->next;
        }

        while (r1 != NULL)
        {
            int sum = r1->val + carry;
            carry = sum / 10;
            sum = sum % 10;

            res->next = new ListNode(sum);
            r1 = r1->next;
            res = res->next;
        }

        while (r2 != NULL)
        {
            int sum = r2->val + carry;
            carry = sum / 10;
            sum = sum % 10;

            res->next = new ListNode(sum);
            r2 = r2->next;
            res = res->next;
        }

        if (carry != 0)
        {
            res->next = new ListNode(carry);
            res = res->next;
        }

        return r->next;
    }
};
