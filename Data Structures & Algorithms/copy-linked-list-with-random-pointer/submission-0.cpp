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
        map<Node*, Node*>mp;
        Node *head1 = nullptr, *temp = nullptr, *temp1 = head;

        while(temp1) {
            if(temp) {
                temp->next = new Node(temp1->val);
                temp = temp->next;
            } else {
                temp = new Node(temp1->val);
                head1 = temp;
            }
            mp[temp1] = temp;
            temp1 = temp1->next;
        }

        temp1 = head;
        temp = head1;
        while(temp1) {
            if(temp1->random) {
                temp->random = mp[temp1->random];
            }
            temp1 = temp1->next;
            temp = temp->next;
        }

        return head1;
    }
};
