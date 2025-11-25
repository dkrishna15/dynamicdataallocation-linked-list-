#include <iostream>
using namespace std;


class Node {
public:
    int data;
    Node* next;

    Node(int value) {       
        data = value;
        next = NULL;
    }
};


class LinkedList {
private:
    Node* head;

public:
    LinkedList() {          
        head = NULL;
    }

    
    void insert_at_beginning(int value) {
        Node* newNode = new Node(value); 
        newNode->next = head;
        head = newNode;
        cout << "Node inserted at beginning: " << value << endl;
    }

    
    bool search(int key) {
        Node* temp = head;
        while (temp != NULL) {
            if (temp->data == key) {
                cout << "Value found: " << key << endl;
                return true;
            }
            temp = temp->next;
        }
        cout << "Value not found: " << key << endl;
        return false;
    }

    
    void delete_node(int key) {
        if (head == NULL) {
            cout << "List is empty!" << endl;
            return;
        }

        Node* temp = head;

        if (head->data == key) {
            head = head->next;
            delete temp;
            cout << "Node deleted: " << key << endl;
            return;
        }

        Node* prev = NULL;
        while (temp != NULL && temp->data != key) {
            prev = temp;
            temp = temp->next;
        }

        if (temp == NULL) {
            cout << "Node not found: " << key << endl;
            return;
        }

        prev->next = temp->next;
        delete temp;
        cout << "Node deleted: " << key << endl;
    }

    
    void display() {
        Node* temp = head;
        if (temp == NULL) {
            cout << "List is empty!" << endl;
            return;
        }
        cout << "Linked List: ";
        while (temp != NULL) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }

    
    ~LinkedList() {
        Node* temp;
        while (head != NULL) {
            temp = head;
            head = head->next;
            delete temp;
        }
        cout << "\nAll dynamically allocated memory released." << endl;
    }
};


int main() {
    LinkedList list;
    int choice, value;

    do {
        cout << "\n===== LINKED LIST MENU =====\n";
        cout << "1. Insert at Beginning\n";
        cout << "2. Search Node\n";
        cout << "3. Delete Node\n";
        cout << "4. Display List\n";
        cout << "5. Exit\n";
        cout << "Enter Option: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value to insert: ";
                cin >> value;
                list.insert_at_beginning(value);
                break;

            case 2:
                cout << "Enter value to search: ";
                cin >> value;
                list.search(value);
                break;

            case 3:
                cout << "Enter value to delete: ";
                cin >> value;
                list.delete_node(value);
                break;

            case 4:
                list.display();
                break;

            case 5:
                cout << "Exiting Program..." << endl;
                break;

            default:
                cout << "Invalid Option! Try Again.\n";
        }

    } while (choice != 5);

    return 0;
}
