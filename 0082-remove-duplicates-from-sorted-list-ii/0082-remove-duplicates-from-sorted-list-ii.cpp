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
    ListNode* deleteDuplicates(ListNode* head) {
        
        ListNode* dummyNode = new ListNode(0,head);
        ListNode* current = head;
        ListNode* previous = dummyNode;

        while(current != NULL)
        {

            if(current->next != NULL && current->val == current->next->val)
            {
                int duplicateValue = current->val;
                while(current != NULL && current->val == duplicateValue)
                {
                    ListNode* duplicate = current;
                    current = current->next;
                    delete duplicate;
                }
                previous->next = current;
            }
            else
            {
                previous = current;
                current = current->next;
            }
        }
        ListNode* result = dummyNode->next;
        delete dummyNode;
        return result;
    }
};