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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if (lists.size() < 1) {
            return nullptr;
        };
        if (lists.size() == 1) {
            return lists.at(0);
        };

        map<int, int> sorted; // Key (number), count (number) will store all values unique keys, at most (m * k)

        for (int i = 0; i < lists.size(); i++) { // O(k)
            ListNode* currList = lists.at(i);
            while (currList) { // m elements inside list k, O(m)
                int val = currList->val;
                if (sorted.find(val) == sorted.end()) {
                    sorted[val] = 1;
                }
                else {
                    sorted[val] = sorted[val] + 1;
                };
                currList = currList->next;
            };
        };

        ListNode* head = new ListNode();
        ListNode* curr = head;

        for (auto it = sorted.begin(); it != sorted.end(); it++) {
            while (it->second > 0) {
                curr->next = new ListNode(it->first);
                curr = curr->next;
                it->second--;
            };
        };

        ListNode* temp = head;
        head = head->next;
        delete temp;

        return head;
    };
};
