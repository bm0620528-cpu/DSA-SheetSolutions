class Solution {
public:
    ListNode* swapNodes(ListNode* head, int k) {
        int length=0;
        ListNode* temp1=head;
        ListNode* temp2=head;
        while(temp1!=NULL){
            length++;
            temp1=temp1->next;
        }
        temp1 = head;
        temp2 = head;
        for(int i=0;i<length-k;i++){
            temp1=temp1->next;
        }
        for(int i=0;i<k-1;i++){
            temp2=temp2->next;
        }
        swap(temp1->val,temp2->val);
        return head;
    }
};
