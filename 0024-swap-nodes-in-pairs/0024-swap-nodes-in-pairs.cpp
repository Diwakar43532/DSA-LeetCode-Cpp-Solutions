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

    ListNode* swapPairs(ListNode* head) {
        ListNode* d1 = new ListNode(-1);  // ( < x)
        ListNode* t1 = d1;
        ListNode* d2 = new ListNode(-1);  //( >= x)
        ListNode* t2 = d2;

        ListNode* temp = head;
        // Separate it into Two Halves a/c to Even Odd Indices
        int idx = 1;
        while(temp != NULL){
            if(idx % 2 != 0){
                t1->next = temp;
                t1 = t1->next;
            }
            else{
                t2->next = temp;
                t2 = t2->next;
            }
            temp = temp->next;
            idx++;
        }
        //Force Fully NULL 
        t1->next = NULL;
        t2->next = NULL;

        //Step 2: Merge Linked List (Alternatively..)
        t1 = d1->next;
        t2 = d2->next;
        while(t1 != NULL && t2 != NULL){
            // Save next nodes before changing links
            ListNode* next1 = t1->next;
            ListNode* next2 = t2->next;

            //Connect Head
            t2->next = t1;
            t1->next = (next2 != NULL) ? next2 : next1;;
            //Move
            t1 = next1;
            t2 = next2;

        }
        // Handle empty or single-node list

        return d2->next != NULL ? d2->next : d1->next;

    }
};