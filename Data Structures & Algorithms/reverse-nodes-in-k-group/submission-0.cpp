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
int k;
private:
    ListNode *fnc(ListNode *head) {
        ListNode * temp = head;
        int cnt = 0;
        while(temp != nullptr and cnt < k) {
            temp = temp->next;
            cnt++;
        }
        return temp;
    }
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        this->k = k;
        ListNode *dummy = new ListNode(-1);
        dummy->next = head;
        head = dummy;
        ListNode *nhead = head;

        while(true) {
            ListNode *kth = fnc(head);
            if(kth == nullptr) break;

            ListNode *gnext = kth->next;
            ListNode *prev = gnext;
            ListNode *curr = head->next;
            while(curr != gnext) {
                ListNode *temp = curr->next;
                curr->next = prev;
                prev = curr;
                curr = temp;
            }

            ListNode *ntail = head->next;
            head->next = kth;
            head = ntail;
        }
        return nhead->next;
    }
};
