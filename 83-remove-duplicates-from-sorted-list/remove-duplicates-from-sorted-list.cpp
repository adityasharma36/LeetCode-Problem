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
        ListNode dummy(-101);
        ListNode* tail = head;
        ListNode* curr = &dummy;

        while(tail){
            if(tail->val != curr->val){
                curr->next = tail;
                curr = curr->next;
            }
            tail = tail->next;
        }
        curr->next = nullptr;

        return dummy.next;
    }
};