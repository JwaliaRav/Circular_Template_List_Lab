#ifndef CIRCULARTEMPLATEDLIST_LINKEDLIST_H
#define CIRCULARTEMPLATEDLIST_LINKEDLIST_H

#include <iostream>
//Templeted node
template <typename T>
struct Node {
    T data;
    Node* next;
    Node(T val) : data(val), next(nullptr) {}
};


template <typename T>
class LinkedList {
private:
    Node<T>* head;
    Node<T>* tail;
    Node<T>* currentTrack;

public:
    LinkedList() : head(nullptr), tail(nullptr), currentTrack(nullptr) {}


    ~LinkedList() {
        if (!head) return;
        tail->next = nullptr;
        Node<T>* current = head;
        while (current) {
            Node<T>* next = current->next;
            delete current->data;
            delete current;
            current = next;
        }
    }

    void insert(T item) {
        Node<T>* newNode = new Node<T>(item);
        if (!head) {
            head = tail = currentTrack = newNode;
            newNode->next = head;
        } else {
            tail->next = newNode;
            tail = newNode;
            tail->next = head;
        }
    }

    void displayList() const {
        if (!head) return;
        Node<T>* temp = head;
        std::cout << "\n--- Circular Playlist ---" << std::endl;
        do {
            std::cout << "- " << temp->data->toString() << std::endl;
            temp = temp->next;
        } while (temp != head);
    }


    void playNext() {
        if (currentTrack) {
            currentTrack->data->play();
            currentTrack = currentTrack->next;
        }
    }
};

#endif