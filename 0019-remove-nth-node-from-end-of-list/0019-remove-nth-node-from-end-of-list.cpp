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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int length=0; 

        ListNode* temp=head; 

        while(temp!=NULL){
            length++; 
            temp=temp->next; 
        }

        int find= length-n;

        ListNode* prev=NULL; 
        temp=head; 

        while(find!=0){
            prev=temp; 
            temp=temp->next; 
            find--;
        }

        if(prev == NULL) {
            head = head->next;
            return head;
        }

        prev->next=temp->next; 

        return head; 
    }
};