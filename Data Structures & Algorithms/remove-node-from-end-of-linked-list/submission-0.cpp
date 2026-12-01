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
        ListNode* ptr = head;

        int length = 0;

        while (ptr != nullptr) {
            length++;
            ptr = ptr -> next;
        }

        n = length - n;

        if (n == 0) {
            ListNode* newHead = head->next;
            delete head;
            return newHead;
        }
        
        ListNode* prev1 = nullptr;

        ptr = head;

        while (n >= 0) {
            ListNode* temp1 = ptr -> next;
            if (n == 0) {
                delete ptr;
                prev1 -> next = temp1;
                break;
            }
            prev1 = ptr;
            ptr = temp1;
            n--;
        }

        return head;
    }
};
