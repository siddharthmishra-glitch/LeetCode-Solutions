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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {

        ListNode* head = NULL;
        ListNode* tail = NULL;

        while(list1 != NULL && list2 != NULL) {

            ListNode* temp;

            if(list1->val <= list2->val) {
                temp = list1;
                list1 = list1->next;
            }
            else {
                temp = list2;
                list2 = list2->next;
            }

            if(head == NULL) {
                head = temp;
                tail = temp;
            }
            else {
                tail->next = temp;
                tail = temp;
            }
        }

        if(list1 != NULL) {
            if(head == NULL) {
                head = list1;
            }
            else {
                tail->next = list1;
            }
        }
        else {
            if(head == NULL) {
                head = list2;
            }
            else {
                tail->next = list2;
            }
        }

        return head;
    }
};