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
    bool isPalindrome(ListNode* head) {
        // identify middle 
        ListNode* slow= head; 
        ListNode* fast= head; 

        while(fast!=NULL && fast->next!=NULL){
            slow=slow->next; 
            fast= fast->next->next; 
        }

        ListNode* head2=slow; 
        ListNode* dummy=NULL; 

        while(head2!=NULL){
            ListNode* newnode= head2->next; 
            head2->next= dummy; 
            dummy=head2; 
            head2=newnode; 
        }

        head2=dummy; 

        while(head2!=NULL){
            if(head->val!=head2->val) return false; 
            head= head->next; 
            head2=head2->next; 
        }

        return true; 
    }
};