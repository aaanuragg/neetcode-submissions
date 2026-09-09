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
        ListNode* current_Node = head;
        ListNode* previous_Node = NULL;

        while(current_Node != NULL){
            ListNode* next_Node = current_Node->next;
            current_Node->next = previous_Node;
            previous_Node = current_Node;
            current_Node = next_Node;
        }

        return previous_Node;
    }
};
