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
    int nNode(ListNode* head){
        ListNode* curr = head;
        int cnt = 0;
        while(curr){
            cnt++;
            curr= curr->next;
        }
        return cnt;
    }
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int total = nNode(head);
        int i = (total-n) % total;
        if(i == 0) return head->next;

        ListNode* curr = head;
        ListNode * prev = nullptr;
        while(i--){
            prev = curr;
            curr = curr->next;
        }

        prev->next = curr->next;
        curr->next = nullptr;
        delete curr;

        return head;

    }
};