#include <iostream>
using namespace std;
class node
{
public:
    int data;
    node *next;
    node(int x){
        data=x;
        next=NULL;
    }
};

int main()
{
    // creating three nodes
    node *head = new node(5);
    head->next= new node(10);
    // node *second = new node();
    // node *third = new node();

    // linking
    head->data = 10;
    head->next = second;

    second->data = 20;
    second->next = third;

    third->data = 30;
    third->next = nullptr;

    node *newnode = new node();
    newnode->data = 5;
    newnode->next = nullptr;

    node *temp = head;

    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->next = newnode;

    temp = head;

    while (temp != nullptr)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }

    return 0;
}
