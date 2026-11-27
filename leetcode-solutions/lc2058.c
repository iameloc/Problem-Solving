/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* nodesBetweenCriticalPoints(struct ListNode* head, int* returnSize) {
    int* res = (int*) malloc(2 * sizeof(int));
    res[0] = -1;
    res[1] = -1;
    *returnSize = 2;

    if(head==NULL || head->next==NULL || head->next->next==NULL) return res;

    struct ListNode * qant = head;
    struct ListNode * q = head->next;
    struct ListNode * p = NULL;
    int min = -1;
    int cont = 1;
    int indf;
    int indl;

    while(q->next!=NULL){
        if((qant->val>q->val && q->next->val>q->val) || (qant->val<q->val && q->next->val<q->val)){
            if(min==-1){
                indf = cont;
                min = 0;
            }else{
                if(min==0) min = cont-indf;
                else if(min>cont-indl) min = cont-indl;
                indl = cont;
            }
        }
        qant = q;
        q = q->next;
        cont++;
    }

    if(min==-1 || min==0){
        res[0] = -1;
        res[1] = -1;
        return res;
    }

    res[0] = min;
    res[1] = indl-indf;
    return res;
}

//beats 82.78% runtime
//beats 64.11% memory
