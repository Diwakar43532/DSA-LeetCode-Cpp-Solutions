
class Solution {
public:
    ListNode* middleNode(ListNode* head) {
       ListNode* slow = head;
       ListNode* fast = head;

        //Case 1:Even Node~ Stopping Cond. =>fast != NULL
        //Case 2:Odd Node~ Stopping Cond. =>fast->next != NULL

       while(fast != NULL && fast->next != NULL){ //Order is Important BCZ it will cause ERROR.
            slow = slow->next;                    
            fast = fast->next->next;                                      
       }
       return slow;  //It would be Mid Node Each Case 

        
    }
};