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
    ListNode* reverse(ListNode* head) {
        ListNode* prev = NULL;
        ListNode* curr = head;
        ListNode* fwd = head;

        while(curr != NULL){  // Swapping Links of Nodes..
            fwd = curr->next;
            curr->next = prev; //Links opposite
            prev = curr;
            curr = fwd;

        }
        return prev;
    }
    ListNode* removeNodes(ListNode* head) {
        stack<ListNode*> st;
        ListNode* temp = head;
        while(temp != NULL){
            //Step 1:POP (currNOde > stack[Top])..
            while( st.size() > 0 && (st.top())->val < temp->val ) st.pop();
            //step 2: Push Node
            st.push(temp);
            temp = temp->next;
        }

        ListNode* dummy = new ListNode(-1);
        temp = dummy;
        while(st.size()> 0){
            ListNode* top = st.top(); //Node to store
            st.pop();
            temp->next = top; //Create LL
            temp = top;
        }
        temp->next = NULL; // IMPORTANT (TO Prevent Cyclic Form)
        return reverse(dummy->next);
        
    }
};