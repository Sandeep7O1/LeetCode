/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    bool hasCycle(ListNode *head) {
        if(head == NULL) return false;
        ListNode* front = head;
        ListNode* rear = head;

        while(rear != NULL && rear->next != NULL){
            
            rear = rear->next->next;
            front = front->next;
            
            if(front == rear) return true;

            
        }
        return false;
    }
};