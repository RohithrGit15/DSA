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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        
        ListNode* current = head;
        vector<int> vec;
        int iLeft = left-1;
        int iRight = right -1;

        while(current != NULL)
        {
              vec.push_back(current->val);
              current = current->next;
        }

        while(iLeft <= iRight)
        {
            int temp = vec[iLeft];
            vec[iLeft]=vec[iRight];
            vec[iRight] = temp;
            iLeft++;
            iRight--;
        }
        current = head;
        for(int i=0;i < vec.size();i++)
        {
            current->val = vec[i];
            current = current->next;
        }
        return head;
    }
};