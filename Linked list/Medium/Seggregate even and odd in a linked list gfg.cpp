class Solution {
public:
    Node* divide(Node* head) {
        Node* temp = head;
        Node* dummy1 = new Node(-1); // Even list
        Node* dummy2 = new Node(-1); // Odd list
        Node* temp1 = dummy1;
        Node* temp2 = dummy2;

        while (temp != NULL) {
            if (temp->data % 2 == 0) {
                temp1->next = temp;
                temp1 = temp;
            } else {
                temp2->next = temp;
                temp2 = temp;
            }
            temp = temp->next;
        }
        
        temp1->next = NULL;         // End the odd list to prevent cycles
        temp2->next = NULL;         // End the odd list to prevent cycles
        temp1->next = dummy2->next; // Connect even list to odd list
        return dummy1->next;
    }
};
