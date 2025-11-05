/*
Reverse a Linked List using recursion
*/
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};


Node* reverseList(Node* head) {
    if (!head || !head->next) return head;  

    Node* rest = reverseList(head->next);  
    head->next->next = head;             
    head->next = nullptr;
    return rest;                       
}

void printList(Node* head) {
    while(head) {
        cout << head->data << " ";
        head = head->next;
    }
}

int main() {
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);

    head = reverseList(head);
    printList(head); 
}
