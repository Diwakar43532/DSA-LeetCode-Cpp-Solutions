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
    ListNode* deleteDuplicates(ListNode* head) {
        ListNode* t1 = head;  // Traversal
        ListNode* dummy = new ListNode(-1); // Dummy Head Node..
        
        ListNode* t2 = dummy;
        while(t1 != NULL ){
            ListNode* x = t1->next; // Second position 
            if(x != NULL  && x->val == t1->val){ //We will not select this node
                while(x != NULL  && x->val == t1->val) x = x->next; //aage badhane ke liye
                t1 = x;
            }
            else{  //Select the node
                t2->next = t1;
                t2 = t1;
                t1 = t1->next;
            }
            
        }
        t2->next = NULL;
        return dummy->next;

        
    }
};