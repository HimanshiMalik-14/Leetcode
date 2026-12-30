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
    ListNode* swapPairs(ListNode* head) {
    if(head==NULL || head->next==NULL){
        return head;
    }  
    //A was head
    // B was head->next
    //C was head->next->next

    ListNode* temp=head->next;
    head->next=swapPairs(head->next->next);
    temp->next=head;

    return temp;

    }
};