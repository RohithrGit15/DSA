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
    void reorderList(ListNode* head) {
        
        if(head == NULL || head->next == NULL)
        {
            return;
        }
        vector<ListNode*> vecList;

        ListNode* current = head;

        while(current != NULL)
        {
            vecList.push_back(current);
            current = current->next;
        }

        int left = 0;
        int right = vecList.size() - 1;

        while(left < right)
        {
            vecList[left]->next = vecList[right];
            left++;

            if(left == right)
            {
                break;
            }

            vecList[right]->next = vecList[left];
            right--;

        }
        vecList[left]->next = NULL;
    }
};