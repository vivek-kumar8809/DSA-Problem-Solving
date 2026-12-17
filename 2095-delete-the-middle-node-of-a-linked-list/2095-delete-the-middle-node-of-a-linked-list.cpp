
class Solution {
public:
    ListNode* deleteMiddle(ListNode* head) {
        if(head == NULL || head->next == NULL)
            return NULL;

        ListNode* slow = head;
        ListNode* fast = head;
        ListNode* mid = NULL;

        while(fast != NULL && fast->next != NULL) {
            mid = slow;
            slow = slow->next;
            fast = fast->next->next;
        }

        mid->next = mid->next->next;
        return head;
    }
};
