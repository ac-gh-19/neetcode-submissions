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
        return recurse(l1, l2, 0);
    }
private:
    ListNode* recurse(ListNode* l1, ListNode* l2, int carry) {
        if (!l1 && !l2) {
            if (carry) return new ListNode(carry);
            return nullptr;
        }

        int l1val = 0;
        int l2val = 0;
        if (l1) l1val = l1->val;
        if (l2) l2val = l2->val;

        int total = l1val + l2val + carry;
        int carryOver = total / 10;
        int currVal = total % 10;

        ListNode* curr = new ListNode(currVal);
        ListNode* l1next = l1 ? l1->next : nullptr;
        ListNode* l2next = l2 ? l2->next : nullptr;
        ListNode* next = recurse(l1next, l2next, carryOver);
    

        if (next) curr->next = next;
        return curr;
    }
};
