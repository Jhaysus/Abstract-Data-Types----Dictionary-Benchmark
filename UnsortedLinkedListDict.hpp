#pragma once
#include "Dictionary.hpp"

class UnsortedLinkedListDict : public Dictionary {
public:
    UnsortedLinkedListDict();
    ~UnsortedLinkedListDict();

    void insert(int key) override;
    bool lookup(int key) const override;
    void remove(int key) override;

private:
    struct Node {
        int data;
        Node* next;
    };
    Node* head;
    //helper functions
    void deleteNode(Node* head, int key);


};