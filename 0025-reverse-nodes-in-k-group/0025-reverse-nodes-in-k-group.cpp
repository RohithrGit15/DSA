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
    ListNode* reverseKGroup(ListNode* head, int k) {
        
        ListNode* dummy = new ListNode(0);
        dummy->next = head;

        ListNode* previousGroup = dummy;

        while(true)
        {
            ListNode* KthNode = previousGroup;
            for(int i = 0;i < k && KthNode != NULL;i++)
            { 
              KthNode = KthNode->next;
            }
            if(KthNode == NULL)
             break;

            ListNode* nextGroup = KthNode->next;
            ListNode* current =  previousGroup->next;
            ListNode* previous = nextGroup;

            while(current != nextGroup)
            {
                ListNode* next = current->next;
                current->next = previous;
                previous = current;
                current = next;
            }
            ListNode* temp = previousGroup->next;
            previousGroup->next  = KthNode;
            previousGroup = temp;
        }
        ListNode* result = dummy->next;
        delete dummy;
        return result;
    }
};