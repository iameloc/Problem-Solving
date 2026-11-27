/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* removeElements(struct ListNode* head, int val) {
    if(head==NULL) return head;

    struct ListNode * qant = NULL;
    struct ListNode * q = head;

    while(q!=NULL){
        if(q->val==val){
            if(qant==NULL){
                struct ListNode * salvo = q;
                q = q->next;
                head = q;
                free(salvo);
            }else{
                struct ListNode * salvo = q;
                qant->next = q->next;
                q = qant->next;
                free(salvo);
            }
        }else{
            qant = q;
            q = q->next;
        }
    }
        return head;
}
