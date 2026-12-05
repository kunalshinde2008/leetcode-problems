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
ListNode* collision_point(ListNode* t1,ListNode* t2,int d){
        while(d!=0){
            d--;
            t2=t2->next;
        }
        while(t1!=t2){
            t1=t1->next;
            t2=t2->next;
        }
        return t2;
    }
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
       int count_1=0;
        int count_2=0;
        ListNode *temp=headA;
        while(temp!=NULL){
            count_1++;
            temp=temp->next;
        }
        temp=headB;
        while(temp!=NULL){
            count_2++;
            temp=temp->next;
        }
        if(count_1<count_2){
        return collision_point(headA,headB,count_2-count_1);
        }
        else{
            return collision_point(headB,headA,count_1-count_2);
        } 
    }
};