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
    int lengthNode(ListNode* head){
        ListNode* curr =head;
        int cnt = 0;
        while(curr){
            cnt++;
            curr = curr->next;
        }
        return cnt;
    }
    void prinReverse(ListNode* newHead){
        ListNode* curr = newHead;
        while(curr){
            cout<<curr->val<<" ";
            curr = curr->next;
        }
        cout<<endl;
    }
    ListNode* reverseLL(ListNode* head,int k){
        ListNode* curr = head;
        ListNode * prev = nullptr;
        ListNode* nxt = nullptr;
        while(curr && k--){
            nxt = curr->next;
            curr->next = prev;
            prev = curr;
            curr = nxt;
        }
        prinReverse(prev);
        return prev;
    }
    ListNode* revKGroup(ListNode* head,int k,int llSize){
        if(k>llSize) return head;

        ListNode* curr = head;
        int cnt= 0;
        while(cnt<k && curr){
            cnt++;
            curr = curr->next;
        }
        ListNode* newHead = reverseLL(head,k);
       
        head->next = revKGroup(curr,k,llSize-k);

        return newHead;

    }
    ListNode* reverseKGroup(ListNode* head, int k) {
        int ll = lengthNode(head);
        return revKGroup(head,k,ll);
    }
};