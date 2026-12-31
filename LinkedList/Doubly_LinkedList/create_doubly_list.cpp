#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *next;
    Node *prev;

    Node(int value)
    {
        data = value;
        next = NULL;
        prev = NULL;
    }
};

int main()
{
    Node *head = NULL;
    Node *tail = NULL;

    // create Doubly Linked list
    int arr[] = {1, 2, 3, 4, 5};
    for (int i = 0; i < 5; i++)
    {

        // Linked list doesn't exist
        if (head == NULL)
        {
            head = new Node(arr[i]);
            tail = head;
        }
        // Already Exist
        else
        {
            Node *temp = new Node(arr[i]);
            tail->next = temp;
            temp->prev = tail;
            tail = temp;
        }
    }
}