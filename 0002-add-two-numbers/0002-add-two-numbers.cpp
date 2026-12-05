/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* l3=new ListNode(0);
        ListNode* curr=l3;
        ListNode* p=l1;
        ListNode* q=l2;
        int sum=0;
        int carry=0;
        while(p||q||carry){
            sum=carry;
            if(p){
                sum+=p->val;
                p=p->next;
            }if(q){
                sum+=q->val;
                q=q->next;
            }
            carry=sum/10;
            curr->next= new ListNode(sum%10);
            curr=curr->next;
        }
        return l3->next;
    }
};