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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* ptr1 = l1;
        ListNode* ptr2 = l2;
        
        // Dummy head to simplify building the result list
        ListNode* dummy = new ListNode(0);
        ListNode* ptr3 = dummy;
        
        int carry = 0;

        while (ptr1 != nullptr || ptr2 != nullptr || carry != 0) {
            int a = (ptr1 != nullptr) ? ptr1->val : 0;
            int b = (ptr2 != nullptr) ? ptr2->val : 0;

            int sum = a + b + carry;
            carry = sum / 10;
            int digit = sum % 10;

            // Create and attach the next digit node
            ptr3->next = new ListNode(digit);
            ptr3 = ptr3->next;

            // Only advance pointers if they are not null
            if (ptr1 != nullptr) ptr1 = ptr1->next;
            if (ptr2 != nullptr) ptr2 = ptr2->next;
        }

        ListNode* result = dummy->next;
        delete dummy;
        return result;
    }
};
