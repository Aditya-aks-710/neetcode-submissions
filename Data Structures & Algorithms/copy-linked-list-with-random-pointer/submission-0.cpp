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
        if(head == nullptr) return head;
        Node* curr = head;
        //Making A -> B -> C to A -> A' -> B -> B' -> C -> C'
        while(curr != nullptr) {
            Node* t = new Node(curr->val);
            t->next = curr->next;
            curr->next = t;
            curr = t->next;
        }

        //assigning random pointer

        curr = head;
        while(curr != nullptr) {
            if(curr->random != nullptr) {
                curr->next->random = curr->random->next;
            }
            curr = curr->next->next;
        }

        //Separating both lists
        Node* chead = head->next;
        curr = head;
        while(curr != nullptr) {
            Node * copy = curr->next;
            curr->next = copy->next;
            if(copy->next != nullptr)
            copy->next = copy->next->next;
            curr = curr->next;
        }
        return chead;
    }
};
