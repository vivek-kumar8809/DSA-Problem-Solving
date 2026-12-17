
class Solution {
public:
    ListNode* getIntersectionNode(ListNode* headA, ListNode* headB) {
        int lenA = 0;
        int lenB = 0;

        ListNode* tempA = headA;
        ListNode* tempB = headB;

      
        while(tempA != NULL) {
            lenA++;
            tempA = tempA->next;
        }

       
        while(tempB != NULL) {
            lenB++;
            tempB = tempB->next;
        }

        
        tempA = headA;
        tempB = headB;

        int inc = 0;

        if(lenA > lenB) {
            inc = lenA - lenB;

            for(int i = 0; i < inc; i++) {
                tempA = tempA->next;
            }
        }

        else if(lenB > lenA) {
            inc = lenB - lenA;

            for(int i = 0; i < inc; i++) {
                tempB = tempB->next;
            }
        }

       
        while(tempA != tempB) {
            tempA = tempA->next;
            tempB = tempB->next;
        }

        return tempA;
    }
};

