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
    ListNode* deleteDuplicates(ListNode* head) {
        if(head==nullptr)return head;

        ListNode* temp=head;
        ListNode* go=temp->next;
        while(temp !=nullptr && go != nullptr){
            if(temp->val == go->val){
                go=go->next;
                temp->next=go;
            }
            else{
                temp=go;
                go=go->next;
            }
        }
        return head;
    }
};