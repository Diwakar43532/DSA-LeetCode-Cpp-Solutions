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

        ListNode* slow = head;
        ListNode* fast = head;

        // Step 1: Move fast n steps ahead
        for(int i = 1; i <= n; i++) {
            fast = fast->next;
        }

        // Step 2: If fast becomes NULL,
        // delete the head node
        if(fast == NULL) {
            return head->next;
        }

        // Step 3: Move both pointers together
        while(fast->next != NULL) {
            fast = fast->next;
            slow = slow->next;
        }

        // Step 4: Delete Nth node
        slow->next = slow->next->next;

        return head;
    }
};