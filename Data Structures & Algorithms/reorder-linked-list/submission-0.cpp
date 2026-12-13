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
    void reorderList(ListNode* head) {
        if(head == NULL || head->next == NULL){
            return;
        }
        ListNode* slow = head;
        ListNode* fast = head;
        while(fast->next != NULL && fast->next->next != NULL){
            slow = slow->next;
            fast= fast->next->next;
        }
        ListNode* temp = slow->next;
        slow->next = NULL;
        ListNode* prev = NULL;
        ListNode* curr = NULL;
        while(temp != NULL){
            prev = temp->next;
            temp->next = curr;
            curr = temp;
            temp= prev;
        }
        ListNode* first = head;
        while(curr != NULL){
            ListNode* temp1 = first->next;
            ListNode* temp2 = curr->next;

            first->next = curr;
            curr->next= temp1;

            first = temp1;
            curr = temp2;
        }
    }
};
