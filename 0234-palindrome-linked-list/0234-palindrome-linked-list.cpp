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
    bool isPalindrome(ListNode* head) {

        ListNode* slow = head;
        ListNode* fast = head;

        while (fast != NULL && fast->next != NULL) {
            slow = slow->next;
            fast = fast->next->next;
        }

        ListNode* previous = NULL;
        ListNode* current = slow;

        while (current != NULL) {
            ListNode* next = current->next;
            current->next = previous;
            previous = current;
            current = next;
        }

        ListNode* first = head;
        ListNode* second = previous;

        while (second != NULL) {
            if (second->val != first->val) {
                return false;
            }
            second = second->next;
            first = first->next;
        }
        return true;
    }
};