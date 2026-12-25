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
    int llLen(ListNode* head){
        ListNode* curr = head;
        int cnt = 0;
        while(curr){
            curr = curr->next;
            cnt++;
        }
        return cnt;
    }
    ListNode* reverseLL(ListNode*head,int k){
        ListNode* curr = head;
        ListNode * prev = nullptr;
        while(curr && k--){
            ListNode* nxt = curr->next;
            curr->next = prev;
            prev = curr;
            curr = nxt;
        }
        return prev;
    }
  ListNode* rotateLL(ListNode* head,int k,int llSize){
    int n = k % llSize;

    if(n == 0) return head;

    ListNode* newLL = reverseLL(head,llSize);

    ListNode* curr = newLL;
    int cnt = 0;

    while(cnt < n && curr){
        curr = curr->next;
        cnt++;
    }

    ListNode* leftLL = reverseLL(newLL,n);
    ListNode* rightLL = reverseLL(curr,llSize-n);

    ListNode* temp = leftLL;

    while(temp->next){
        temp = temp->next;
    }

    temp->next = rightLL;

    return leftLL;
}
    ListNode* rotateRight(ListNode* head, int k) {
        if(!head) return nullptr;
        int llSize = llLen(head);
       return rotateLL(head,k,llSize);
    }
};