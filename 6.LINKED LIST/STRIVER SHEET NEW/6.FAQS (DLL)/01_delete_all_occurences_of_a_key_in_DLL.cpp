/*
1011. Delete all occurrences of a key in DLL

Given the head of a doubly linked list and an integer target. Delete all nodes in the linked list with the value target and return the head of the modified linked list.

Example 1:
Input: head -> 1 <-> 2 <-> 3 <-> 1 <-> 4, target = 1

Output: head -> 2 <-> 3 <-> 4

Explanation: All nodes with the value 1 were removed.

Example 2:
Input: head -> 2 <-> 3 <-> -1 <-> 4 <-> 2, target = 2

Output: head -> 3 <-> -1 <-> 4

Explanation: All nodes with the value 2 were removed.

Note that the value of head is changed.

Constraints:
0 <= number of nodes in the linked list <= 105
-104 <= ListNode.val <= 104
-104 <= target <= 104
*/

#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *prev;
    Node *next;

    Node(int val)
    {
        this->data = val;
        this->prev = nullptr;
        this->next = nullptr;
    }
};

Node *deleteAllOccurences(Node *head, int x)
{
    if (head == nullptr)
    {
        return nullptr;
    }

    Node *temp = head;

    while (temp != nullptr)
    {
        if (temp->data == x)
        {
            Node *nextNode = temp->next;

            if (temp == head)
            {
                head = head->next;
            }

            if (temp->prev != nullptr)
            {
                temp->prev->next = temp->next;
            }

            if (temp->next != nullptr)
            {
                temp->next->prev = temp->prev;
            }

            delete temp;

            temp = nextNode;
        }
        else
        {
            temp = temp->next;
        }
    }

    return head;
}

int main()
{
    Node *head = new Node(1);
    Node *second = new Node(2);
    Node *third = new Node(3);
    Node *fourth = new Node(3);
    Node *fifth = new Node(4);

    head->prev = nullptr;
    head->next = second;

    second->prev = head;
    second->next = third;

    third->prev = second;
    third->next = fourth;

    fourth->prev = third;
    fourth->next = fifth;

    fifth->prev = fourth;
    fifth->next = nullptr;

    head = deleteAllOccurences(head, 3);

    Node *temp = head;

    while (temp != nullptr)
    {
        cout << temp->data;

        if (temp->next != nullptr)
        {
            cout << "<->";
        }

        temp = temp->next;
    }

    return 0;
}