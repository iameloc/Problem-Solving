/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */

struct ListNode* middleNode(struct ListNode* head) {
    if(head==NULL || head->next==NULL) return head;

    struct ListNode * m = head;
    struct ListNode * n = head;
    
    while(n!=NULL && n->next!=NULL){
        n = n->next->next;
        m = m->next;
    }

    return m;
}
