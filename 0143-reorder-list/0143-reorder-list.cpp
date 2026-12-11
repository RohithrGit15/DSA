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
        if (head == NULL || head->next == NULL) {
            return;
        }
        ListNode* slow = head;
        ListNode* fast = head;
        while (fast->next != NULL && fast->next->next != NULL) {
            slow = slow->next;
            fast = fast->next->next;
        }

        
        ListNode* secondHalf = slow->next;
        slow->next = NULL;

        ListNode* previous = NULL;
        while (secondHalf != NULL) {
            ListNode* next = secondHalf->next;
            secondHalf->next = previous;
            previous = secondHalf;
            secondHalf = next;
        }

       
        ListNode* left = head;
        ListNode* right = previous;
        while (left != NULL && right != NULL) {
            ListNode* leftnext = left->next;
            ListNode* rightnext = right->next;

            left->next = right;
            right->next = leftnext;

            left = leftnext;
            right = rightnext;
        }
    }
};