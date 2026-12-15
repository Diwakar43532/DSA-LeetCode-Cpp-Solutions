/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
// class Solution {
// public:
//     ListNode *detectCycle(ListNode *head) {
//         ListNode* slow = head;
//         ListNode* fast = head;

//        //Slow ~ Fast Approach.

//        while(fast != NULL && fast->next != NULL){ //Order is Important BCZ it will cause ERROR.
//             slow = slow->next;                    
//             fast = fast->next->next; 
//             if(slow == fast ) break;                                   
//        }
      
//        if(fast == NULL or fast->next == NULL) return NULL;

//        ListNode* temp = head;
//         while(temp != slow){
//             temp = temp->next;
//             slow = slow->next;
//         }
//         return temp;
        
//     }
// };

class Solution {
public:
    ListNode *detectCycle(ListNode *head) {

        ListNode* slow = head;
        ListNode* fast = head;

        // Step 1: Detect cycle
        while(fast != NULL && fast->next != NULL) {

            slow = slow->next;
            fast = fast->next->next;

            if(slow == fast) {

                // Step 2: Find starting point of cycle
                ListNode* temp = head;

                while(temp != slow) {
                    temp = temp->next;
                    slow = slow->next;
                }

                return temp;
            }
        }

        return NULL;
    }
};