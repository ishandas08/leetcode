/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        int n1=0;
        int n2=0;
        ListNode *p=headA;
        ListNode *q=headB;
        while(p){
            n1++;
            p=p->next;
        }
        while(q){
            n2++;
            q=q->next;
        }
        p=headA;
        q=headB;
        if(n1>n2){
            int d=n1-n2;
            while(d--){
                p=p->next;
            }
        }
        else{
            int d=n2-n1;
            while(d--) q=q->next;
        }
        while(p!=q){
            p=p->next;
            q=q->next;
        }
        return p;
    }
};