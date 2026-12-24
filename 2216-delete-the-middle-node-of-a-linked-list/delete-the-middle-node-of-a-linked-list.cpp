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
    int nodeLen(ListNode* head){
        ListNode* curr = head;
        int cnt = 0;
        while(curr){
            cnt++;
            curr = curr->next;
        }
        return cnt;
    }
    ListNode* deleteMiddle(ListNode* head) {
        int len = nodeLen(head);
        if(len <= 1) return nullptr;
        ListNode* fast = head;
        ListNode* slow = head;
        ListNode * prev = nullptr;
        while(fast && fast->next){
            fast = fast->next->next;
             prev = slow;
            slow = slow->next;
        }
        prev->next = slow->next;
        slow->next = nullptr;
        delete slow;
        return head; 
    }
};