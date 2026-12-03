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
        if (!head || left == right) return head;

        ListNode* dummy = new ListNode(0);
        dummy->next = head;
        ListNode* prevLeft = dummy;

        for (int i = 1; i < left; i++) {
            prevLeft = prevLeft->next;
        }

        ListNode* leftNode = prevLeft->next; 
        
        ListNode* prev = NULL;
        ListNode* current = leftNode;

        for (int i = 0; i <= right - left; i++) {
            ListNode* next = current->next;
            current->next = prev;
            prev = current;
            current = next;
        }

        prevLeft->next = prev;
        leftNode->next = current;

        return dummy->next;
    }
};