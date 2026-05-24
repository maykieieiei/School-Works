#include <iostream>
#include <new> // Required for std::nothrow
using namespace std;

struct Node {
    int data;
    Node* next;
};

class LinkedList {
private:
    Node* head;

public:
    LinkedList() : head(NULL) {}

    void insertAtBeginning(int val) {
        Node* newNode = new Node();
        newNode->data = val;
        newNode->next = head;
        head = newNode;
    }

    // Inserts an element after a specific position (1-indexed)
    void insertAfter(int val, int pos) {
        if (pos < 1) return;
        if (pos == 1) { insertAtBeginning(val); return; }

        Node* temp = head;
        for (int i = 1; i < pos - 1 && temp != NULL; i++) {
            temp = temp->next;
        }

        if (temp == NULL) return;

        Node* newNode = new Node();
        newNode->data = val;
        newNode->next = temp->next;
        temp->next = newNode;
    }

    // Inserts an element at the end of the list
    void insert(int val) {
        Node* newNode = new Node();
        newNode->data = val;
        newNode->next = NULL;

        if (head == NULL) {
            head = newNode;
        } else {
            Node* temp = head;
            while (temp->next != NULL) {
                temp = temp->next;
            }
            temp->next = newNode;
        }
    }

    // Removes the element at a specified location (1-indexed)
    void removeAt(int pos) {
        if (head == NULL || pos < 1) return;

        Node* temp = head;
        if (pos == 1) {
            head = head->next;
            delete temp;
            return;
        }

        for (int i = 1; i < pos - 1 && temp != NULL; i++) {
            temp = temp->next;
        }

        if (temp == NULL || temp->next == NULL) return;

        Node* toDelete = temp->next;
        temp->next = temp->next->next;
        delete toDelete;
    }

    // Searches for an element in the list
    bool search(int val) {
        Node* temp = head;
        while (temp != NULL) {
            if (temp->data == val) return true;
            temp = temp->next;
        }
        return false;
    }

    // Returns the number of elements in the list
    int getSize() {
        int count = 0;
        Node* temp = head;
        while (temp != NULL) {
            count++;
            temp = temp->next;
        }
        return count;
    }

    // Returns true if the list is empty
    bool isEmpty() { return head == NULL; }

    // Returns true if the list is full (out of memory)
    bool isFull() {
        Node* temp = new (nothrow) Node();
        if (temp == NULL) return true; 
        delete temp;
        return false;
    }

    // Displays the elements in the list
    void printList() {
        Node* temp = head;
        while (temp != NULL) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }
};

int main() {
    LinkedList list;
    int choice, position, data;

    do {
        cout << "\nList Operations:\n";
		cout << "1. Insert at beginning\n";
		cout << "2. Insert at end\n";
		cout << "3. Insert at position\n";
		cout << "4. Remove at position\n";
		cout << "5. Search\n";
		cout << "6. Display list\n";
		cout << "7. Get size\n";
		cout << "8. Check if list is empty\n";
		cout << "9. Check if list is full\n";
		cout << "0. Exit\n";
		cout << "Enter your choice: ";
		cin >> choice;

        switch (choice) {
           case 1:
			cout << "Enter data to be inserted at beginning: ";
			cin >> data;
			list.insertAtBeginning(data);
	break;
	
		case 2:
			cout << "Enter data to be inserted at end: ";
			cin >> data;
			list.insert(data);
	break;
	
		case 3:
			cout << "Enter data to be inserted: ";
			cin >> data;
			cout << "Enter position to insert data: ";
			cin >> position;
			list.insertAfter(data, position);
	break;
	
		case 4:
			cout << "Enter position of data to be removed: ";
			cin >> position;
			list.removeAt(position);
	break;
	
		case 5:
			cout << "Enter data to search: ";
			cin >> data;
		if (list.search(data))
			cout << "Element found in the list\n";
		else
			cout << "Element not found in the list\n";
	break;
	
		case 6:
			cout << "Elements in the list are: ";
			list.printList();
	break;
	
		case 7:
			cout << "Size of the list is: " << list.getSize() << endl;
	break;
	
		case 8:
	if (list.isEmpty())
		cout << "List is empty\n";
	else
			cout << "List is not empty\n";
	break;
	
		case 9:
		if (list.isFull())
			cout << "List is full\n";
		else
			cout << "List is not full\n";
	break;
	
		case 0:
			cout << "Exiting...\n";
	break;
	
	default:
			cout << "Invalid choice, please try again\n";
	break;
        }
    } while (choice != 0);

    return 0;
} 
//coment 

//alkwdapda
///dawd ada
