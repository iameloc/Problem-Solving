/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* deleteDuplicates(struct ListNode* head) {
    if(head == NULL) return head;
    
    struct ListNode * qant = head;
    struct ListNode * q = head->next;

    while(q!=NULL){
        if(qant->val == q->val){
            qant->next = q->next;
            q = qant->next;
        }else{
            qant = q;
            q = q->next;
        }
    }
    return head;
}
