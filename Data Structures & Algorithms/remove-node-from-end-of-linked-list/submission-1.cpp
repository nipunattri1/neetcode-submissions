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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int diff = 1;
        ListNode* posNode = head;
        ListNode* ptrNode = head;
        ListNode* ptrPrevNode = nullptr;
        while (posNode->next != nullptr) {
            if (diff < n) {
                diff++;
            } else {
                ptrPrevNode = ptrNode;
                ptrNode = ptrNode->next;
            }
            posNode = posNode->next;
        }
        if (ptrPrevNode != nullptr) {
            ptrPrevNode->next = ptrNode->next;
        }
        if (ptrNode == head) {
            return ptrNode->next;
        }
        // delete ptrNode;
        return head;
    }
};
