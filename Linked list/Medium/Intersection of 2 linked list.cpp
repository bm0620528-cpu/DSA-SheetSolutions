class Solution {
public:
    ListNode *getIntersectionNode(ListNode *head1, ListNode *head2) {
        ListNode *temp1=head1;
        ListNode *temp2=head2;
        int length1=0;
        int length2=0;
        while(temp1!=NULL){
            length1++;
            temp1=temp1->next;
        }
        while(temp2!=NULL){
            length2++;
            temp2=temp2->next;
        }
        temp1 = head1;
        temp2 = head2;
        if(length1>length2){
        for(int i=0;i<length1-length2;i++){
            temp1=temp1->next;
        }
        }
        else{
        for (int i = 0; i < length2 - length1; i++) {
        temp2 = temp2->next;
    }
        }
        while(temp1!=temp2){
            temp1=temp1->next;
            temp2=temp2->next;
        }
        return temp1;
    }
};
