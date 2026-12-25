class Solution {
  public:
    int getKthFromLast(Node* head, int k) {
        // code here
        int length=0;
        Node* temp=head;
        while(temp!=NULL){
            temp=temp->next;
            length++;
        }
       temp=head;
       if(k>length)return -1;
        for(int i=1;i<=length-k;i++){
            temp=temp->next;
        }
        return temp->data;
    }
};
