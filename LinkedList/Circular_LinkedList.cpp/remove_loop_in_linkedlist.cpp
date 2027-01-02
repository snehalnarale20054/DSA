/* Structure of Linked List Node
class Node {
  public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = nullptr;
    }
};
*/
class Solution
{
public:
    void removeLoop(Node *head)
    {
        // code here
        Node *slow = head;
        Node *fast = head;

        while (fast != NULL && fast->next != NULL)
        {
            slow = slow->next;
            fast = fast->next->next;

            if (slow == fast)
            {
                break;
            }
        }
        if (fast == NULL || fast->next == NULL)
        {
            return;
        }
        slow = head;

        // Meet karwao

        while (slow != fast)
        {
            slow = slow->next;
            fast = fast->next;
        }
        // slow last node pe
        while (slow->next != fast)
        {
            slow = slow->next;
        }
        slow->next = NULL;
    }
};

// 2nd Method
/* Structure of Linked List Node
class Node {
  public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = nullptr;
    }
};
*/
class Solution
{
public:
    void removeLoop(Node *head)
    {
        // code here

        Node *slow = head;
        Node *fast = head;

        while (fast != NULL && fast->next != NULL)
        {
            slow = slow->next;
            fast = fast->next->next;

            if (slow == fast)
            {
                break;
            }
        }
        if (fast == NULL || fast->next == NULL)
        {
            return;
        }

        // find the lenght if the loop
        slow = fast->next;
        int count = 1;

        while (slow != fast)
        {
            count++;
            slow = slow->next;
        }
        // How many nodes are there inside the loop
        slow = head;
        fast = head;
        // fast ko kitne distance door rakhna hai
        while (count--)
        {
            fast = fast->next;
        }
        while (slow != fast)
        {
            slow = slow->next;
            fast = fast->next;
        }
        // Bring slow to last node
        while (slow->next != fast)
        {
            slow = slow->next;
        }
        slow->next = NULL;
    }
};