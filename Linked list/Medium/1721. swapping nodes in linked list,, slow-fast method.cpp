class Solution {
public:
    ListNode* swapNodes(ListNode* head, int k) {
        ListNode* fast=head;
        ListNode* slow=head;
        for(int i=1;i<k;i++){
            fast=fast->next;
        }
        ListNode* first=fast;
        while(fast->next!=NULL){
            fast=fast->next;
            slow=slow->next;
        }
        int temp=first->val;
        first->val=slow->val;
        slow->val=temp;
        return head;
    }
};
