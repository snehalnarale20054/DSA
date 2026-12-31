
class Solution
{
public:
    bool isPalindrome(ListNode *head)
    {

        if (head == NULL || head->next == NULL)
            return true;

        // Count number of nodes
        int count = 0;
        ListNode *temp = head;

        while (temp)
        {
            count++;
            temp = temp->next;
        }

        // Check odd or even
        bool odd = count % 2;

        count = count / 2;

        ListNode *curr = head;
        ListNode *prev = NULL;

        // Skip first half
        while (count--)
        {
            prev = curr;
            curr = curr->next;
        }

        prev->next = NULL;

        // Skip middle node if odd
        if (odd)
        {
            curr = curr->next;
        }

        // Reverse second half
        ListNode *front;
        prev = NULL;

        while (curr)
        {
            front = curr->next;
            curr->next = prev;
            prev = curr;
            curr = front;
        }

        // Compare both halves
        ListNode *head1 = head;
        ListNode *head2 = prev;

        while (head2)
        {
            if (head1->val != head2->val)
                return false;

            head1 = head1->next;
            head2 = head2->next;
        }

        return true;
    }
};
