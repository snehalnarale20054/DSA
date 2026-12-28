Node *deleteK(Node *head, int k)
{

    if (k == 1)
    {
        return NULL;
    }
    Node *curr = head;
    Node *prev = NULL;

    int count = 1;

    while (curr)
    {
        // k==count,delete this node
        if (k == count)
        {
            prev->next = curr->next;
            delete curr;
            curr = prev->next;
            count = 1;
        }
        // Not equal,skip this node
        else
        {
            prev = curr;
            curr = curr->next;
            count++;
        }
    }
    return head;
}