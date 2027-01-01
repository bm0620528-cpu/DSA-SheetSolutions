class Solution {
public:
    ListNode *merge2list(ListNode* a,ListNode* b){
        ListNode* dummy=new ListNode(-1);
        ListNode* i=a;
        ListNode* j=b;
        ListNode* k=dummy;
        while(i!=NULL&&j!=NULL){
            if(i->val<j->val){k->next=i;
            i=i->next;
            }
            else{
                k->next=j;
                j=j->next;
            }
            k=k->next;
            }
            if(i==NULL){
                k->next=j;
            }
            else{
                k->next=i;
            }
            return dummy->next;
        }
    
    ListNode* sortList(ListNode* head) {
        if(head==NULL||head->next==NULL)return head;
        ListNode*slow=head;
        ListNode*fast=head;
        while(fast->next!=NULL&&fast->next->next!=NULL){
            slow=slow->next;
            fast=fast->next->next;
        }
        ListNode*head2=slow->next;
        slow->next=NULL;//es se basically tod di linked list
        head=sortList(head);
        head2=sortList(head2);
        return merge2list(head,head2);
    }
};
