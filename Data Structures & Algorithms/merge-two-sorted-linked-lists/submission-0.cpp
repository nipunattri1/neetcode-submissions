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
    ListNode* head = nullptr;
    ListNode* tail = nullptr;

    void addNode(ListNode* node) {
        node->next = nullptr;
        if (head == nullptr) {
            head = node;
            tail = head;
        } else {
            tail->next = node;
            tail = node;
        }
    }

   public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* list1_itr = list1;
        ListNode* list2_itr = list2;
        while (list1_itr != nullptr || list2_itr != nullptr) {
            if (list1_itr == nullptr) {
                ListNode* next_itr = list2_itr->next;
                addNode(list2_itr);
                list2_itr = next_itr;
            } else if (list2_itr == nullptr) {
                ListNode* next_itr = list1_itr->next;
                addNode(list1_itr);
                list1_itr = next_itr;
            } else {
                if (list1_itr->val < list2_itr->val) {
                    ListNode* next_itr = list1_itr->next;
                    addNode(list1_itr);
                    list1_itr = next_itr;
                } else {
                    ListNode* next_itr = list2_itr->next;
                    addNode(list2_itr);
                    list2_itr = next_itr;
                }
            }
        }
        return head;
    }
};
