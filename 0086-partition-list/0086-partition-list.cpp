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
    ListNode* partition(ListNode* head, int x) {
        ListNode* d1 = new ListNode(-1);  // ( < x)
        ListNode* t1 = d1;
        ListNode* d2 = new ListNode(-1);  //( >= x)
        ListNode* t2 = d2;

        ListNode* temp = head;
        // Separate it into Two Halves a/c to X....
        while(temp != NULL){
            if(temp->val < x){
                t1->next = temp;
                t1 = t1->next;
            }
            else{
                t2->next = temp;
                t2 = t2->next;
            }
            temp = temp->next;
        }
        //Force Fully NULL 
        t1->next = NULL;
        t2->next = NULL;
        //Join it.
        t1->next = d2->next;
        return d1->next;
    }
};