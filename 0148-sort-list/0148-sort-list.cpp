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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* i = list1;
        ListNode* j = list2;
        
        ListNode* dummy = new ListNode(-1);
        ListNode* k = dummy;

        while( i != NULL && j != NULL){  //Check till Any one To reach NULL first than stop 
            if(i->val < j->val) {
                k->next = i;
                k = k->next;
                i = i->next;
            }
            else{
                k->next = j;
                k = k->next;
                j = j->next;
            }
        }
        if(j == NULL) k->next = i;  //Check Which one Reached NULL first and link it.
        else k->next = j;
        return dummy->next;
        
    }

    ListNode* sortList(ListNode* head) {

        //Base Case..
        if(head == NULL or head->next == NULL) return head;
        
        //step 1: Breaks the Linked List into Two halves..
        ListNode* slow = head;
        ListNode* fast = head;
        while(fast->next != NULL && fast->next->next != NULL){  // for Left middle Node ..
            slow = slow->next;
            fast = fast->next->next;
        }

        //At this point slow is Left Middle /Middle...
        ListNode* head2 = slow->next;
        slow->next = NULL;

        //Recursive call For Divide LL;
        head = sortList(head);
        head2 = sortList(head2);

        //Return Merge Sorted LL..
        return mergeTwoLists(head,head2);
    }
};