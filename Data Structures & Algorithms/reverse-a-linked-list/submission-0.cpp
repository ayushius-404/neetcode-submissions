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
    ListNode* reverseList(ListNode* head) {
        
        ListNode* prev = NULL; // prev is a pointer, currently pointing to null
        ListNode* curr = head;
        
        while(curr){
            ListNode* subsequent = curr->next; // save next node

            curr->next = prev; // reverse link
            prev = curr;
            curr = subsequent;

        }

        return prev;
    }
};
