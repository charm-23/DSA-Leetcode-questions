/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        if(headA==NULL || headB==NULL) return NULL; 

        ListNode* temp1=headA; 
        ListNode* temp2=headB; 

        while(headA!=headB){
            headA= headA->next; 
            headB= headB->next; 

            if(headA==headB) return headA; 

            if(headA==NULL) headA=temp2; 
            if(headB==NULL) headB=temp1; 
        }

        return headA; 
    }
};