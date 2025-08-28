#include "SortedLinkedListDict.hpp"
SortedLinkedListDict::SortedLinkedListDict() {
    head = nullptr;
}

SortedLinkedListDict::~SortedLinkedListDict() {
    Node* curr = head;
    while (curr != nullptr) {
        Node* temp = curr->next;
        delete curr;
        curr = temp;
    }
}


void SortedLinkedListDict::insert(int key) {
    Node* curr = head;
    //empty list
    if (curr == nullptr) {
        Node* new_node = new Node;
        new_node->data = key;
        new_node->next = nullptr;
        head = new_node;

    }//first position
    else if ( curr->data >= key) {
        Node* new_node = new Node;
        new_node->data = key;
        new_node->next =head;
        head = new_node;

    }else {
        //traverse through
        Node *newNode = new Node;
        newNode->data = key;
        while (curr->next != nullptr && curr->next->data < key) {
            curr = curr->next;
        }
        newNode->next = curr->next;
        curr->next = newNode;

    }

}
bool SortedLinkedListDict::lookup(int key) const {
    Node* curr = head;
    while (curr != nullptr) {
        if (curr->data == key) {
            return true;
        }
        if (curr->data > key) {
            return false;
        }
        curr = curr->next;
    }
    return false;
}


void SortedLinkedListDict::remove(int key) {
    Node* curr = head;
    Node* prev = nullptr;

    while (curr != nullptr) {
        if (curr->data == key) {
            if (prev == nullptr) {
                head = curr->next;
            }
            else {
                prev->next = curr->next;
            }
            delete curr;
            return;
        }
        prev = curr;
        curr = curr->next;
    }
}