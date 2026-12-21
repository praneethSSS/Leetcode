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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        ListNode* dummy = new ListNode();
        dummy->next = head;
        ListNode* before = dummy;

        for(int i=1;i<left;i++){
            before = before->next;
        }

        ListNode* start = before->next;

        ListNode* prev = NULL;
        ListNode* temp = start;
        ListNode* front;

        for(int i=left;i<=right;i++){
            front = temp->next;
            temp->next = prev;
            prev = temp;
            temp = front;
        }

        before->next = prev;
        start->next = temp;

        ListNode* result = dummy->next;
        delete dummy;
        return result;

    }
};