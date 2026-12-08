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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* dummy = new ListNode(0);
        ListNode* ans = dummy;
        ListNode* first = l1;
        ListNode* second = l2;

        int carry = 0;
        while(first!=nullptr && second!=nullptr){
            int s = first->val + second->val+carry;
            carry = s/10;
            ans->next = new ListNode(s%10);
            ans = ans->next;
            first=first->next;
            second=second->next;
        }
        while(first!=nullptr){
            int s = first->val+carry;
            carry = s/10;
            ans->next = new ListNode(s%10);
            ans = ans->next;
            first=first->next;
        }
        while(second!=nullptr){
            int s = second->val+carry;
            carry = s/10;
            ans->next = new ListNode(s%10);
            ans = ans->next;
            second=second->next;
        }
        if (carry!=0){
            ans->next = new ListNode(carry);
        }
        return dummy->next;
    }
};