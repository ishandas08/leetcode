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
    ListNode* removeElements(ListNode* head, int val) {
        ListNode* curr=head;
        ListNode* prev=NULL;
        ListNode* temp=NULL;
        while(curr != NULL){
            temp=curr->next;
            if(curr->val==val){
                if(prev==NULL){
                    head=temp;
                }else{
                    prev->next=temp;
                }
            }
            else{
                prev=curr;
            }
            curr=temp;
        }
        return head;
    }
};