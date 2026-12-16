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
    ListNode* mergeTwoLists(ListNode* List1, ListNode* List2) {
        ListNode* dummy = new ListNode();
        ListNode* ans = dummy;

        

        while(List1!=NULL && List2!=NULL){
            if(List1->val < List2->val){
                ans->next = new ListNode(List1->val);
                ans = ans->next;
                List1 = List1->next;
            }else{
                ans->next = new ListNode(List2->val);
                ans = ans->next;
                List2 = List2->next;
            }
        }

        while(List1!=NULL){
            ans->next = new ListNode(List1->val);
            ans = ans->next;
            List1 = List1->next;
        }

        while(List2!=NULL){
            ans->next = new ListNode(List2->val);
            ans = ans->next;
            List2 = List2->next;
        }

        return dummy->next;
    }
};