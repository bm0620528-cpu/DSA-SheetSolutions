class Solution {
public:
    ListNode* partition(ListNode* head, int x) {
        ListNode* temp=head;
        ListNode* dummy1=new ListNode(-1);
        ListNode* dummy2=new ListNode(-1);
        ListNode* temp1=dummy1;
        ListNode* temp2=dummy2;
        while(temp!=NULL){
            if(temp->val<x){temp1->next=temp;
            temp1=temp;
            }
            else{
                temp2->next=temp;
                temp2=temp;
            }
            temp=temp->next;
        }
        temp1->next=NULL;//banana hi hai
        temp2->next=NULL;
        temp1->next=dummy2->next;
        return dummy1->next;
    }
};
