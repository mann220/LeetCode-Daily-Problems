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
    ListNode* rev(ListNode* head){
        ListNode* prev=NULL;
        ListNode* curr=head;
        while(curr!=NULL){
            ListNode* temp=curr;
            curr=curr->next;
            temp->next=prev;
            prev=temp;
        }
        return prev;
    }
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* temp=head;
        ListNode* ans=new ListNode(-1);
        ListNode* v=ans;
        while(temp!=NULL){
            int cnt=0;
            ListNode* temp2=new ListNode(-1);
            ListNode* a=temp2;
            while(temp!=NULL && cnt<k){
                temp2->next=new ListNode(temp->val);
                cnt++;
                temp2=temp2->next;
                temp=temp->next;
            }
            if(cnt==k){
                ListNode* val=rev(a->next);
                v->next=val;
                v=a->next;
            }
            else{
                v->next=a->next;
                delete a;
                break;
            }
            delete a;
        }
        ListNode* res=ans->next;
        delete ans;
        return res;
    }
};