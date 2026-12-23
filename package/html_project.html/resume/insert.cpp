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
    // creating nodes
    node *head = new node();
    node *second = new node();
    node *third = new node();

    // linking the nodes
    head->data = 10;
    head->next = second;

    second->data = 20;
    second->next = third;

    third->data = 30;
    third->next = nullptr;

    node *newnode = new node();
    newnode->data = 5;

    // first conneting newnode to the old head;
    newnode->next = head;

    head = newnode;
    node *temp = head;

    while (temp != nullptr)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    return 0;
}