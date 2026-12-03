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
        
        ListNode* Current = head;
        vector<int> vec;

        while(Current != NULL)
        {
            vec.push_back(Current->val);
            Current = Current->next;
        }
        Current = head;
        for(int i = vec.size() - 1;i >= 0;i--)
        {
            Current->val = vec[i];
            Current = Current->next;
        }
        return head;
    }
};