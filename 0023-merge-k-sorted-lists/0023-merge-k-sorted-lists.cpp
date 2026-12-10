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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        priority_queue<pair<int,ListNode*>,vector<pair<int,ListNode*>>,greater<>> pq;
        int n=lists.size();
        for(int i=0;i<n;i++){
            ListNode* temp=lists[i];
            while(temp!=NULL){
                pq.push({temp->val,temp});
                temp=temp->next;
            }
        }
        ListNode* head=new ListNode(-1);
        ListNode* temp=head;
        while(!pq.empty()){
            ListNode* val=pq.top().second;
            pq.pop();
            temp->next=val;
            temp=temp->next;
        }
        return head->next;
    }
};