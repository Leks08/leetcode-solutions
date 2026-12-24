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
    ListNode* rotateRight(ListNode* head, int k) {
        //ListNode*final=head;
        if(head==NULL) return nullptr;
        if(k==0) return head;
        ListNode* curr=head;
        int count=0;
        ListNode*prev;
        while(curr!=NULL){
            prev=curr;
            curr=curr->next;
            count++;
        }
        prev->next=head;
        prev=prev->next;
        int n=k%count;
        int l=count-n;
        for(int i=0;i<l-1;i++){
            prev=prev->next;
        }
        ListNode*cur;
        cur=prev->next;
        prev->next=NULL;
        return cur;
    }
};