class Solution
{
public:
    Node *deleteNode(Node *head, int x)
    {

        // Delete at start
        if (head == NULL)
            return NULL;

        if (x == 1)
        {
            Node *temp = head;
            head = head->next;

            if (head != NULL)
                head->prev = NULL;

            delete temp;
            return head;
        }

        // Move to given position
        Node *curr = head;

        while (--x && curr != NULL)
        {
            curr = curr->next;
        }

        if (curr == NULL)
            return head;

        // Delete at the end
        if (curr->next == NULL)
        {
            curr->prev->next = NULL;
        }

        // Delete in the middle
        else
        {
            curr->prev->next = curr->next;
            curr->next->prev = curr->prev;
        }

        delete curr;

        return head;
    }
};