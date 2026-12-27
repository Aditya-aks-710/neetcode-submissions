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
        ListNode *p = l1, *q = l2;
        ListNode *head = nullptr, *temp = nullptr;
        int carry = 0;
        while(p or q) {
            int a = p ? p->val : 0;
            int b = q ? q->val : 0;
            int tot = a + b + carry;
            int sum = tot % 10;
            carry = tot / 10;
            ListNode *curr = new ListNode(sum);
            if(head == nullptr) {
                head = curr;
                temp = curr;
            } else {
                temp->next = curr;
                temp = temp->next;
            }
            if(p) p = p->next;
            if(q) q = q->next;
        }
        if(carry) {
            ListNode *curr = new ListNode(carry);
            temp->next = curr;
        }
        return head;
    }
};
