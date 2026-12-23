class Solution {
public:
    ListNode* partition(ListNode* head, int x) {

        ListNode* lo = new ListNode(0);
        ListNode* hi = new ListNode(0);

        ListNode* tl = lo;
        ListNode* th = hi;

        ListNode* t = head;

        while(t != NULL) {

            if(t->val < x) {

                tl->next = t;
                tl = tl->next;

            }
            else {

                th->next = t;
                th = th->next;

            }

            t = t->next;
        }

        th->next = NULL;

        tl->next = hi->next;

        return lo->next;
    }
};