/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;

    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
   public:
    Node* copyRandomList(Node* head) {
        unordered_map<Node*, Node*> mappings{};  // map old addr to new addr
        Node* itr = head;
        while (itr != NULL) {
            mappings[itr] = new Node(itr->val);
            itr = itr->next;
        }

        itr = head;
        while (itr != NULL) {
            if (itr->next != NULL) mappings[itr]->next = mappings[itr->next];
            if (itr->random != NULL) mappings[itr]->random = mappings[itr->random];
            itr = itr->next;
        }

        return mappings[head];
    }
};
