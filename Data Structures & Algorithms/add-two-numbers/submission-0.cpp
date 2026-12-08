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
        ListNode* head = nullptr, *temp = nullptr;
        int co{};
        while(l1 && l2) {
            int sum = l1->val + l2->val + co;
            int d = sum%10;
            sum/=10;
            co = sum;

            if(temp) {
                temp->next = new ListNode(d);
                temp = temp->next;
            } else {
                temp = new ListNode(d);
                head = temp;
            }

            l1 = l1->next;
            l2 = l2->next;
        }

        while(l1) {
            int sum = l1->val + co;
            int d = sum%10;
            sum/=10;
            co = sum;
            if(temp) {
                temp->next = new ListNode(d);
                temp = temp->next;
            } else {
                temp = new ListNode(d);
                head = temp;
            }
            l1 = l1->next;
        }

        while(l2) {
            int sum = l2->val + co;
            int d = sum%10;
            sum/=10;
            co = sum;
            if(temp) {
                temp->next = new ListNode(d);
                temp = temp->next;
            } else {
                temp = new ListNode(d);
                head = temp;
            }
            l2 = l2->next;
        }

        if(co) {
            temp->next = new ListNode(co);
        }
        
        return head;
    }
};
