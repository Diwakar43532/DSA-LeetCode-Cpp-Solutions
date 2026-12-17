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
    ListNode* reverseList(ListNode* head) {
        //Base Case
        if(head == NULL or head->next == NULL) return head;  //If empty or single element LL.

        ListNode* a = head->next;
        ListNode* newNode = reverseList(a);
        //Build Connection remaining part..
        a->next = head;
        head->next = NULL;
        return newNode;

    }




    // ListNode* reverseList(ListNode* head) {
    //     ListNode* prev = NULL;
    //     ListNode* curr = head;
    //     ListNode* fwd = head;

    //     while(curr != NULL){  // Swapping Links of Nodes..
    //         fwd = curr->next;
    //         curr->next = prev; //Links opposite
    //         prev = curr;
    //         curr = fwd;

    //     }
    //     return prev;
    // }
};