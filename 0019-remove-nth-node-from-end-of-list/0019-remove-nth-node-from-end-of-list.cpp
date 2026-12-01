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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        
        int iLength = 0;
        ListNode *Curr = head;
        while(Curr != NULL)
        {
            Curr = Curr->next;
            iLength++;
        }
        Curr = head;
        int iPosition = iLength - n;
        if(iPosition == 0)
        {
            return head->next;
        }
        for(int i = 0; i < iPosition - 1; i++)
        {
            Curr = Curr->next;
        }
        Curr->next = Curr->next->next;
        return head;
    }
};