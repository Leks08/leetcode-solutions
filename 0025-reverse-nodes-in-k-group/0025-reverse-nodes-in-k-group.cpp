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
private:
    ListNode*reverse(ListNode*head){
        ListNode*curr=head;
        ListNode*prev=NULL;
        ListNode*next;
        while(curr!=NULL){
            next=curr->next;
            curr->next=prev;
            prev=curr;
            curr=next;
        }
        return prev;
    }    
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        if(head==NULL || k==1) return head;
        ListNode*start=head;
        ListNode*end=NULL;
        ListNode*curr=head;
        for(int i=0;i<k-1;i++){
            if(curr==NULL||curr->next==NULL) return head;
            curr=curr->next;
        }
        end=curr->next;
        curr->next=NULL;
        ListNode*mem=reverse(start);
        while(end!=NULL){
            ListNode*sta=end;
            ListNode*cur=end;
            for(int i=0;i<k-1;i++){
                if(curr==NULL||cur->next==NULL) {
                    start->next=end;
                    return mem;
                }    
                cur=cur->next;
            }
            end=cur->next;
            cur->next=NULL;
            ListNode*mems=reverse(sta);
            start->next=cur;
            start=sta;
        }
        return mem;
    }
};