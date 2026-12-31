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
private:
    struct comp {
        bool operator() (ListNode *a, ListNode *b) {
            return a->val > b->val;
        }
    };
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        int n = lists.size();
        priority_queue<ListNode*, vector<ListNode*>, comp> pq;
        for(ListNode* it: lists) {
            if(it != nullptr) {
                pq.push(it);
            }
        }
        ListNode* head = new ListNode(-1);
        ListNode *temp = head;
        while(!pq.empty()) {
            ListNode *curr = pq.top();
            pq.pop();

            temp->next = curr;
            temp = temp->next;

            if(curr->next != nullptr) pq.push(curr->next);
        }
        return head->next;
    }
};
