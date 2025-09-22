#include <iostream>
using namespace std;
struct Node {
    int data;
    Node *next;

    Node(int item)
    {
        data = item;
        next = NULL;
    }
};

struct SLL {
    Node *head = NULL;

    void insertAtHead(int item);
    void insertAtEnd(int item);
    void insertAtPosition(int item, int pos);
    void deleteHead();
    void deleteAtPosition(int pos);
    void _search(int item);
    void print();
};

void SLL::insertAtHead(int item)
{
    Node *n = new Node(item);
    n->next = head;
    head = n;
}

void SLL::insertAtEnd(int item)
{
    Node *n = new Node(item);
    if (head == NULL) 
    {
        head = n;
    } else
    {
        Node *h = head;
        while (h->next != NULL) 
        {
            h = h->next;
        }
        h->next = n;
    }
}

void SLL::insertAtPosition(int item, int pos) 
{
    Node *n = new Node(item);
    if (pos == 1) 
    {
        insertAtHead(item);
        return;
    }
    Node *h = head;
    for (int i = 1; h != NULL && i < pos - 1; i++) 
    {
        h = h->next;
    }
    if (h == NULL) 
    return;
    n->next = h->next;
    h->next = n;
}

void SLL::deleteHead() 
{
    if (head == NULL) 
    return;
    Node *h = head;
    head = head->next;
    delete h;
}

void SLL::deleteAtPosition(int pos) 
{
    if (head == NULL) 
    return;
    if (pos == 1) 
    {
        deleteHead();
        return;
    }
    Node *h = head;
    for (int i = 1; h != NULL && i < pos - 1; i++) {
        h = h->next;
    }
    if (h == NULL || h->next == NULL) return;
    Node *delNode = h->next;
    h->next = h->next->next;
    delete delNode;
}

void SLL::_search(int item) {
    Node *h = head;
    while (h != NULL) {
        if (h->data == item) {
            cout << "Found.\n";
            return;
        }
        h = h->next;
    }
    cout << "Not Found\n";
}

void SLL::print() {
    if (head == NULL) {
        cout << "List is empty.\n";
    } else {
        Node *h = head;
        while (h != NULL) {
            cout << h->data << " ";
            h = h->next;
        }
        cout << endl;
    }
}

int main() {
    SLL li;

    li.insertAtHead(10);
    li.insertAtHead(20);
    li.insertAtHead(30);
    li.insertAtEnd(40);
    li.insertAtEnd(50);
    li.insertAtPosition(25, 2);
    li.print();

    li.deleteHead();
    li.print();
    li.deleteAtPosition(3);
    li.print();

    li._search(40);
    li._search(100);

    return 0;
}
