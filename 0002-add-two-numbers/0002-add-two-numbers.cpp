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
        if( l1 ==nullptr and l2 ==nullptr )return 0;

        ListNode*dummy=new ListNode(0);
        ListNode*tail=dummy;
        int carry=0;

        while(l1 != nullptr || l2 != nullptr || carry !=0){
            int sum=carry;

            if(l1)sum+=l1->val;
            if(l2) sum+=l2->val;


            carry=sum/10;
            int digit=sum%10;
            tail->next=new ListNode(digit);
            tail=tail->next;

            if(l1)l1=l1->next;
            if(l2) l2=l2->next;
        }
        return dummy->next;
    }
};