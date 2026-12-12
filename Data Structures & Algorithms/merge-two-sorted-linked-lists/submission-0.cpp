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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode * head = new ListNode(-1, nullptr);
        ListNode * temp = head;
        while(list1 != nullptr and list2 != nullptr) {
            
            int a = list1->val;
            int b = list2->val;
            if(a <= b) {
                ListNode * curr = list1;
                list1 = list1->next;
                curr->next = nullptr;
                temp->next = curr;
            } else {
                ListNode* curr = list2;
                list2 = list2->next;
                curr->next = nullptr;
                temp->next = curr;
            }
            temp = temp->next;
        }
        if(list1 != nullptr) temp->next = list1;
        if(list2 != nullptr) temp->next = list2;
        return head->next;
    }
};
