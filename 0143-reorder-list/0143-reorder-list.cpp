class Solution {
public:
    void reorderList(ListNode* head) {
        if(head == NULL || head->next == NULL) return;

        ListNode* slow = head;
        ListNode* fast = head;

        while(fast != NULL && fast->next != NULL) {
            slow = slow->next;
            fast = fast->next->next;
        }

        ListNode* curr = slow;
        ListNode* prev = NULL;
        ListNode* next = NULL;

        while(curr != NULL) {
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }

        ListNode* p = head;
        ListNode* q = prev;
        ListNode* next1 = NULL;
        ListNode* next2 = NULL;

        while(q->next != NULL) {
            next1 = p->next;
            next2 = q->next;

            p->next = q;
            q->next = next1;

            p = next1;
            q = next2;
        }
    }
};