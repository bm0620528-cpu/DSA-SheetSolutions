class Solution {
    int length(Node* head){
            int len=0;
            Node* temp=head;
            while(temp!=NULL){
                len++;
                temp=temp->next;
            }
            return len;
        }
  public:
    Node* rotate(Node* head, int k) {
        // code here
        if(head==NULL||head->next==NULL)return head;
        int n=length(head);
        k=k%n;
        if(k==0)return head;
        Node*a=NULL;
        Node*b=NULL;
        Node*c=NULL;
        Node*temp=head;
        for(int i=1;i<=n;i++){
            if(i==k)a=temp;
            if(i==k+1)b=temp;
            if(i==n)c=temp;
            temp=temp->next;
        }
        c->next=head;
        a->next=NULL;
        return b;
    }
};
