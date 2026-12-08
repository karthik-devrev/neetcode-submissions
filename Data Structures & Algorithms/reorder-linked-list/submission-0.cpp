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
    void reorderList(ListNode* head) {
        if(!head || !head->next) return;

        vector<ListNode*>v;
        ListNode *temp = head;
        while(temp) {
            v.push_back(temp);
            temp = temp->next;
        }

        ListNode *prev = nullptr;
        int i=0, j = v.size() - 1;
        while(i<=j) {
            if(prev) {
                prev->next = v[i];
                v[i]->next = nullptr;
            }

            if(i!=j) {
                v[i]->next = v[j];
                v[j]->next = nullptr;
                prev = v[j];
            }

            i++;
            j--;
        }
        return;
    }
};
