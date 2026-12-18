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

    bool isPalindrome(ListNode* head) {
        ListNode* slow = head;
        ListNode* fast = head;

        //Break it into two Halves
        //And Reached the left Middle(Even)
        while(fast->next != NULL &&fast->next->next != NULL){
            slow = slow->next;
            fast = fast->next->next;
        }
        ListNode* a = head;
        ListNode* b = slow->next;
        slow->next = NULL;
        b = reverseList(b);

        ListNode* t1 = a;
        ListNode* t2 = b;
        bool flag = true;
        while(t2 != NULL){
            if(t1->val != t2->val){
                flag = false;
                break;
            }
            t1 = t1->next;
            t2 = t2->next;
        }
        slow->next = reverseList(b); //To maintain the originsl LL
        return flag;

        
    }
};