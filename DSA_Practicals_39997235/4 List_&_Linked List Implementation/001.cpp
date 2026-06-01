#include <iostream>
using namespace std;

struct Node { int data; Node* next; };

Node* head = nullptr;

void insert(int value) {
    Node* n = new Node{value, nullptr};
    if (!head) { head = n; return; }
    Node* t = head;
    while (t->next) t = t->next;
    t->next = n;
}

void display() {
    if (!head) { std::cout << "List is empty\n"; return; }
    for (Node* p = head; p; p = p->next) {
        std::cout << p->data;
        if (p->next) std::cout << " -> ";
    }
    std::cout << " -> (null)\n";
}

int main() {
    insert(50);
    insert(60);
    insert(20);
    display();
    return 0;
}
