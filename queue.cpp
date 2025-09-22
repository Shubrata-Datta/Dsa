#include <iostream>
using namespace std;

struct Node {
    int data;
    Node *next;
    Node(int d) {
        data = d;
        next = NULL;
    }
};

struct Queue {
    Node *front = NULL;
    Node *rear = NULL;
    int cnt = 0;

    void push(int d); 
    void pop();         
    int size();
    int top();         
    bool empty();
};

void Queue::push(int d) {
    Node *n = new Node(d);
    if (rear == NULL) {
        front = rear = n;
    } else {
        rear->next = n;
        rear = n;
    }
    cnt++;
}

void Queue::pop() {
    if (front == NULL) {
        cout << "Queue is already empty." << endl;
    } else {
        Node *x = front;
        front = front->next;
        if (front == NULL) {
            rear = NULL;
        }
        delete x;
        cnt--;
    }
}

int Queue::size() {
    return cnt;
}

int Queue::top() {
    if (front != NULL) {
        return front->data;
    } else {
        cout << "Queue is empty." << endl;
        return -1;
    }
}

bool Queue::empty() {
    return front == NULL;
}

int main() {
    Queue q;

    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);

    cout << "Front of the queue: " << q.top() << endl;
    cout << "Size of the queue: " << q.size() << endl;

    q.pop();
    cout << "Front of the queue after pop: " << q.top() << endl;

    return 0;
}
