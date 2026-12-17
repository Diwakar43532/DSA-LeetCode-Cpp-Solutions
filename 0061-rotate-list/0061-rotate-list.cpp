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
        if(head == NULL || head->next == NULL)  //if LL is Empty or Single Element 
            return head;                          //than No Sence for rotation (Return Original)
        
        ListNode* a = head;
        ListNode* b = head;
        ListNode* c = head;
        
        int len=0;
        // Step 1: Calculate Length
        while(c->next != NULL){
            c = c->next;
            len++;
        }
        len++;

        // while(c != NULL) {  //First Len (Inc.) then Count...
        //     len++;
        //     c = c->next;
        // }

        // Step 2: Handle Extra Rotations
        k = k % len;

        if(k == 0) return head; //No Rotation

        for(int i=1;i< len-k;i++){
            a = a->next;
            
        }
        b = a->next; //Place One Node Ahead(To Make New Head...)

        // Step 4: Connect Last Node to Head
        c->next = head;

        // Step 5: Break the Linked List
        a->next = NULL;

        //Return new Head
        return b;
        
    }
    
};