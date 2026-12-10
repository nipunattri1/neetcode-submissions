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
        int carry = 0;
        ListNode* ans = nullptr;
        ListNode* ansItr = nullptr;
        while (l1 != nullptr || l2 != nullptr) {
            if (ans == nullptr) {
                ans = new ListNode((l1->val + l2->val + carry) % 10);
                ansItr = ans;
                carry = (l1->val + l2->val + carry) / 10;
                l1 = l1->next;
                l2 = l2->next;
                continue;
            }
            if (l1 == nullptr) {
                ansItr->next = new ListNode((l2->val + carry) % 10);
                carry = (l2->val + carry) / 10;
                ansItr = ansItr->next;
                l2 = l2->next;
            } else if (l2 == nullptr) {
                ansItr->next = new ListNode((l1->val + carry) % 10);
                carry = (l1->val + carry) / 10;
                ansItr = ansItr->next;
                l1 = l1->next;
            } else {
                ansItr->next = new ListNode((l1->val + l2->val + carry) % 10);
                carry = (l1->val + l2->val + carry) / 10;
                l1 = l1->next;
                l2 = l2->next;
                ansItr = ansItr->next;
            }
        }
        if (carry != 0)
{
    ansItr->next = new ListNode(carry);
}        return ans;
    }
};
