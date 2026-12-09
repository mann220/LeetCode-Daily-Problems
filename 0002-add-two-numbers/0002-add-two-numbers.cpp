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
        ListNode* l=new ListNode(0);
        ListNode* temp=l;
        ListNode* temp1=l1;
        ListNode* temp2=l2;
        int carry=0;
        while(temp1!=NULL && temp2!=NULL){
            int a1=temp1->val;
            int a2=temp2->val;
            int tot=a1+a2;
            tot+=carry;
            carry=tot/10;
            int value=tot%10;
            temp->next=new ListNode(value);
            temp=temp->next;
            temp1=temp1->next;
            temp2=temp2->next;
        }
        while(temp1!=NULL){
            int a1=temp1->val;
            int tot=a1+carry;
            int value=tot%10;
            carry=tot/10;
            temp->next=new ListNode(value);
            temp=temp->next;
            temp1=temp1->next;
        }
        while(temp2!=NULL){
            int a2=temp2->val;
            int tot=a2+carry;
            int value=tot%10;
            carry=tot/10;
            temp->next=new ListNode(value);
            temp=temp->next;
            temp2=temp2->next;
        }
        while(carry>0){
            int value=carry%10;
            temp->next=new ListNode(value);
            carry=carry/10;
        }
        return l->next;
    }
};