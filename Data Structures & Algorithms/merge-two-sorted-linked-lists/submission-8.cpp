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
        ListNode* p = list1;
        ListNode* q = list2;
        ListNode dummy(0);
        ListNode* k = &dummy;
        ListNode* u = &dummy;
        while(p && q)
        {
            if(p->val > q->val)
            {
                k->next = q;
                q = q->next;
                k = k->next;
            }
            else 
            {
                k->next = p;
                p =p->next;
                k = k->next;
            }
        }
        if(p)
        {
            k->next = p;
        }
        if(q)
        {
            k->next = q;
        }
        return u->next;
    }
};
