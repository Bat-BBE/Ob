#include <iostream>
#include <vector>
#include <cmath>
#include <cstdlib>
#include <ctime>
#include <algorithm>
using namespace std;

// Template өгөгдлийн төрөл
template <typename T>
class LinkedList {
private:
    struct Node {
        T data;
        Node* next;
        Node(T val) : data(val), next(nullptr) {}
    };

    Node* head;
    int listSize;

public:
    LinkedList() : head(nullptr), listSize(0) {}

    ~LinkedList() {
        while (head != nullptr) {
            Node* temp = head;
            head = head->next;
            delete temp;
        }
    }

    void add(T t) {
        if (head == nullptr) {
            head = new Node(t);
        } else {
            Node* current = head;
            while (current->next != nullptr) {
                current = current->next;
            }
            current->next = new Node(t);
        }
        listSize++;
    }

    void insert(T t, int index) {
        if (index < 0 || index > listSize) {
            cout << "Буруу индекс оруулсан байна.\n";
            return;
        }

        if (index == 0) {
            Node* newNode = new Node(t);
            newNode->next = head;
            head = newNode;
        } else {
            Node* current = head;
            for (int i = 0; i < index - 1; i++) {
                current = current->next;
            }
            Node* newNode = new Node(t);
            newNode->next = current->next;
            current->next = newNode;
        }
        listSize++;
    }

    T get(int index) {
        if (index < 0 || index >= listSize) {
            cout << "Буруу индекс байна. Default утга буцааж байна.\n";
            return T();  // Default утга буцаана
        }

        Node* current = head;
        for (int i = 0; i < index; i++) {
            current = current->next;
        }
        return current->data;
    }

    void deleteAt(int index) {
        if (index < 0 || index >= listSize) {
            cout << "Устгах индекс буруу байна.\n";
            return;
        }

        if (index == 0) {
            Node* temp = head;
            head = head->next;
            delete temp;
        } else {
            Node* current = head;
            for (int i = 0; i < index - 1; i++) {
                current = current->next;
            }
            Node* temp = current->next;
            current->next = temp->next;
            delete temp;
        }
        listSize--;
    }

    int length() {
        return listSize;
    }
};