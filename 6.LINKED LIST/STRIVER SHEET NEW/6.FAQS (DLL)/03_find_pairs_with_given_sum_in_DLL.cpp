/*
916. Find Pairs with Given Sum in Doubly Linked List

Given the head of a sorted doubly linked list of positive distinct integers, and a target integer, return a 2D array containing all unique pairs of nodes (a, b) such that a + b == target.

Each pair should be returned as a 2-element array [a, b] with a < b. The list is sorted in ascending order. If there are no such pairs, return an empty list.

Example 1:
Input: head = [1, 2, 4, 5, 6, 8, 9], target = 7

Output: [[1, 6], [2, 5]]

Explanation:

1 + 6 = 7 and 2 + 5 = 7 are the valid pairs.

Example 2:
Input: head = [1, 5, 6], target = 6

Output: [[1, 5]]

Explanation:

1 + 5 = 6 is the only valid pair.

Constraints:
0 <= number of nodes <= 105
1 <= Node.val <= 105
1 <= target <= 105
The linked list is sorted in strictly increasing order
The linked list contains distinct values
*/

#include <iostream>
#include <vector>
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

vector<pair<int, int>> findPairsWithGivenSum(Node *head, int target)
{
    vector<pair<int, int>> ans;

    if (head == nullptr)
    {
        return ans;
    }

    Node *left = head;
    Node *right = head;

    while (right->next != nullptr)
    {
        right = right->next;
    }

    while (left->data < right->data)
    {
        int sum = left->data + right->data;

        if (sum == target)
        {
            ans.push_back({left->data, right->data});
            left = left->next;
            right = right->prev;
        }
        else if (sum < target)
        {
            left = left->next;
        }
        else
        {
            right = right->prev;
        }
    }

    return ans;
}

int main()
{
    Node *head = new Node(1);
    Node *second = new Node(2);
    Node *third = new Node(4);
    Node *fourth = new Node(5);
    Node *fifth = new Node(6);
    Node *sixth = new Node(8);

    head->prev = nullptr;
    head->next = second;

    second->prev = head;
    second->next = third;

    third->prev = second;
    third->next = fourth;

    fourth->prev = third;
    fourth->next = fifth;

    fifth->prev = fourth;
    fifth->next = sixth;

    sixth->prev = fifth;
    sixth->next = nullptr;

    vector<pair<int, int>> ans = findPairsWithGivenSum(head, 7);

    for (auto p : ans)
    {
        cout << "(" << p.first << ", "
             << p.second << ")" << endl;
    }

    return 0;
}