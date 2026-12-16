class Solution {
private:
    void insertAtBottom(stack<int> &st, int val) {
        if (st.empty()) {
            st.push(val);
            return;
        }
        int currentTop = st.top();
        st.pop();
        insertAtBottom(st, val);
        st.push(currentTop);
    }

public:
    void reverseStack(stack<int> &st) {
        if (st.empty()) {
            return;
        }
        int topVal = st.top();
        st.pop();
        reverseStack(st);
        insertAtBottom(st, topVal);
    }
};
