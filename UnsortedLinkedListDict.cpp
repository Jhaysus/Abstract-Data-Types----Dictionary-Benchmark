#include "UnsortedLinkedListDict.hpp"

#include <locale>
UnsortedLinkedListDict::UnsortedLinkedListDict() {
    head = nullptr;
}

UnsortedLinkedListDict::~UnsortedLinkedListDict() {
    Node* current = head;
    while (current) {
        Node* next = current->next;
        delete current;
        current = next;
    }
}



void UnsortedLinkedListDict::insert(int key ) {
    Node* temp = new Node;
    temp->data = key;
    temp->next = head;
    head = temp;//set the head of the link listed to

}
bool UnsortedLinkedListDict::lookup(int key ) const {
    Node* temp = head; //to start
    //if nothing stop
    while (temp != nullptr) {
        //find the key
        if (temp->data == key) {
            return true;
        }
        //traverse
        temp = temp -> next;
    }
    return false;
}



void UnsortedLinkedListDict::remove(int key) {
    Node* current = head;
    deleteNode(current, key);
}

void UnsortedLinkedListDict::deleteNode(Node* holder, int key) {
    Node* current = holder;
    Node* temp;
    //if nothing stop
    while (current != nullptr) {
        //traverse through until you find the value to delete
        current = current -> next;
        temp->next = current;
        //find the key value
        if (current->data == key) {
            temp->next = current->next;
            delete temp; //cuts connection
            current = current -> next;

        }

    }
}