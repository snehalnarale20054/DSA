/* Node is defined as
  class Node {
  public:
    int data;
    Node* next;

    Node(int x) {
        data = x;
        next = nullptr;
    }
};
*/
class Solution
{
public:
    Node *segregate(Node *head)
    {
        // code here
        Node *curr = head;
        int count0 = 0;
        int count1 = 0;
        int count2 = 0;

        // count 0s,1s,2s
        while (curr)
        {
            if (curr->data == 0)
            {
                count0++;
                curr = curr->next;
            }
            else if (curr->data == 1)
            {
                count1++;
                curr = curr->next;
            }
            else
            { // else if(curr->data == 2)
                count2++;
                curr = curr->next;
            }
        }

        curr = head;

        // place 0s
        while (count0--)
        {
            curr->data = 0;
            curr = curr->next;
        }
        // place 1s
        while (count1--)
        {
            curr->data = 1;
            curr = curr->next;
        }
        // place 2s
        while (count2--)
        {
            curr->data = 2;
            curr = curr->next;
        }
        return head;
    }
};