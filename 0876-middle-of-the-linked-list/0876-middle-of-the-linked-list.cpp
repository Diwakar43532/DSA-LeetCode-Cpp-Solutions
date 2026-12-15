
class Solution {
public:
    ListNode* middleNode(ListNode* head) {
        int len = 0;
        ListNode* temp = head;
        while(temp != NULL){
            temp = temp->next;
            len++;
        } 

        // SAME Condn..~ Odd no. of Node and Even Node(Second middle node Delete)
        temp = head; //Bring Back to Head Node.. 
        for (int i = 1; i<= len/2;i++){
            temp = temp->next;
        }
        return temp;
        
    }
};