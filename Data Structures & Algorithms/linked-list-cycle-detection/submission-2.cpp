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
    bool hasCycle(ListNode* head) {
        if(head==nullptr) return 0;
        ListNode* t1 = head, *t2 = head;
        t1 = t1->next;
        if(t1==nullptr) return 0;

        t2 = t1->next;
        while(t1!=nullptr && t2!=nullptr && t1!=t2) {
            t1 = t1->next;
            t2 = t2->next;
            if(t2==nullptr) return 0;
            t2 = t2->next;
        }

        if(t1==t2) return 1;

        return 0;
    }
};
