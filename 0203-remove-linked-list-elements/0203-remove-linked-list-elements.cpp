class Solution {
public:
    ListNode* removeElements(ListNode* head, int val) {
        ListNode* temp = head;
        ListNode* prev = NULL;

        while(temp != NULL) {
            if(temp->val == val) {

                if(prev == NULL) {
                    head = temp->next;
                    temp = head;
                }
                else {
                    prev->next = temp->next;
                    temp = temp->next;
                }
            }
            else {
                prev = temp;
                temp = temp->next;
            }
        }
        return head;
    }
};