
class Solution {
public:
    ListNode* swapPairs(ListNode* head) {
          ListNode* dummy = new ListNode(0);
          dummy->next = head;
        ListNode* first;
        ListNode* second;
    ListNode* temp = dummy;
while(temp != NULL && temp->next != NULL && temp->next->next != NULL){
          first = temp->next;
           second = first->next; 
         first->next = second->next;
          second->next = first;
           temp->next = second;
           temp = first;
    }
        return dummy->next;
    }
};