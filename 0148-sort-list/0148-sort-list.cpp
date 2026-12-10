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
    ListNode* f(ListNode* list1,ListNode* list2){
        ListNode* head=new ListNode(-1);
        ListNode* temp=head;
        ListNode* temp1=list1;
        ListNode* temp2=list2;
        while(temp1!=NULL && temp2!=NULL){
            if(temp1->val<=temp2->val){
                temp->next=temp1;
                temp1=temp1->next;
            }
            else{
                temp->next=temp2;
                temp2=temp2->next;
            }
            temp=temp->next;
        }
        while(temp1!=NULL){
            temp->next=temp1;
            temp1=temp1->next;
            temp=temp->next;
        }
        while(temp2!=NULL){
            temp->next=temp2;
            temp2=temp2->next;
            temp=temp->next;
        }
        return head->next;
    }
    ListNode* sortList(ListNode* head) {
        if(head==NULL || head->next==NULL) return head;
        ListNode* slow=head;
        ListNode* fast=head;
        while(fast!=NULL && fast->next!=NULL && fast->next->next!=NULL){
            slow=slow->next;
            fast=fast->next->next;
        }
        ListNode* temp1=head;
        ListNode* temp2=slow->next;
        slow->next=NULL;
        temp1=sortList(temp1);
        temp2=sortList(temp2);
        return f(temp1,temp2);
    }
};