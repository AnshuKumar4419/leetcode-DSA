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
        ListNode* dummy = new ListNode(0, head);
        ListNode* prev = dummy;
        ListNode* temp = head;
        prev->next = temp;
        prev = prev->next;
        if(temp != NULL) temp = temp->next;
        while(temp != NULL) {
            if(temp->val != prev->val) {
                prev->next = temp;
                prev = prev->next;
            }
            temp = temp->next;
        }
        if(prev != NULL) prev->next = NULL;
        return dummy->next;
    }
};