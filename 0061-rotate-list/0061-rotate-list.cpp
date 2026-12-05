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
    ListNode* rotateRight(ListNode* head, int k) {
        if (head == nullptr || head->next == nullptr || k == 0) {
            return head;
        }

        ListNode* curr = head;
        int len = 1;
        while (curr->next != nullptr) {
            curr = curr->next;
            len++;
        }

        k = k % len;
        if (k == 0) {
            return head;
        }

        curr->next = head;

        ListNode* newCurr = head;
        int steps = len - k;
        for (int i = 1; i < steps; i++) {
            newCurr = newCurr->next;
        }

        ListNode* newHead = newCurr->next;
        newCurr->next = nullptr;

        return newHead;
    }
};