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
    ListNode* reverseList(ListNode* head) {
        vector<int> a;
        while(head)
        {
            a.push_back(head->val);
            head = head->next;
        }
        ListNode k(0);
        ListNode* b = &k;
        if (a.empty())return nullptr;
        for(int i = a.size() - 1 ; i >= 0;--i )
        {
            b->next = new ListNode(a[i]);
            b = b->next;
        }
        return k.next;
    }
};
