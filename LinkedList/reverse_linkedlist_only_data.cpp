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

// Here only data is reversed, not the address
class Solution
{
public:
    ListNode *reverseList(ListNode *head)
    {
        vector<int> ans;
        ListNode *temp = head;

        while (temp)
        {
            ans.push_back(temp->val);
            temp = temp->next;
        }

        int i = ans.size() - 1; //  traverse from the last element of the array to the 1st elemnent of the stored array
        temp = head;

        while (temp)
        {
            temp->val = ans[i];
            i--;
            temp = temp->next;
        }
        return head;
    }
};