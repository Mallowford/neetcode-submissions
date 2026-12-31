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
        
        ListNode* dummy = new ListNode();
        ListNode* curr = dummy;

        int carry = 0;
        while (l1 || l2 || carry != 0) {
            int val_1 = (l1) ? l1->val : 0;
            int val_2 = (l2) ? l2->val : 0;
            int total = val_1 + val_2 + carry;
            carry = total/10;
            total = total % 10;

            curr->next = new ListNode(total);
            curr = curr->next;

            l1 = (l1) ? l1->next : nullptr;
            l2 = (l2) ? l2->next : nullptr;
        };
        ListNode* res = dummy->next;
        delete dummy;
        return res;
    };
};
