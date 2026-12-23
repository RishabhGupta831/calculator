#include <iostream>
using namespace std;
class node
{
public:
    int data;
    node *next;
};

int main()
{
    // creating three nodes
    node *first = new node();
    node *second = new node();
    node *third = new node();

    first->data = 10;
    first->next = second;

    second->data = 20;
    second->next = third;

    third->data = 30;
    third->next = nullptr;

    node *head = first;
    node *temp = first;
    int count = 0;

    node *newnode = new node();
    newnode->data = 5;

    newnode->next = head;

    while (temp != nullptr)
    {
        cout << temp->data << endl;
        temp = temp->next;
        count++;
    }
    cout << "count=" << count;

    return 0;
}