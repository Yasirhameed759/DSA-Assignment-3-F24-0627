
#include <iostream>
#include <string>
#include <ctime>
using namespace std;

struct Record {
    int id;
    string name;
    string medicine;
    int priority;
};

struct Node {
    Record data;
    Node* next;
    Node* prev;

    Node(Record r) {
        data = r;
        next = NULL;
        prev = NULL;
    }
};

class Deque {
private:
    Node* frontNode;
    Node* rearNode;

public:
    Deque() {
        frontNode = NULL;
        rearNode = NULL;
    }

    bool isEmpty() {
        return frontNode == NULL;
    }

    void insertFront(Record r) {
        Node* newNode = new Node(r);

        if (isEmpty()) {
            frontNode = rearNode = newNode;
        } else {
            newNode->next = frontNode;
            frontNode->prev = newNode;
            frontNode = newNode;
        }

        cout << "Inserted at Front: " << r.id << endl;
    }

    void insertRear(Record r) {
        Node* newNode = new Node(r);

        if (isEmpty()) {
            frontNode = rearNode = newNode;
        } else {
            rearNode->next = newNode;
            newNode->prev = rearNode;
            rearNode = newNode;
        }

        cout << "Inserted at Rear: " << r.id << endl;
    }

    void deleteFront() {
        if (isEmpty()) {
            cout << "Deque is empty.\n";
            return;
        }

        Node* temp = frontNode;

        cout << "Deleted from Front: "
             << temp->data.id << endl;

        frontNode = frontNode->next;

        if (frontNode == NULL) {
            rearNode = NULL;
        } else {
            frontNode->prev = NULL;
        }

        delete temp;
    }

    void deleteRear() {
        if (isEmpty()) {
            cout << "Deque is empty.\n";
            return;
        }

        Node* temp = rearNode;

        cout << "Deleted from Rear: "
             << temp->data.id << endl;

        rearNode = rearNode->prev;

        if (rearNode == NULL) {
            frontNode = NULL;
        } else {
            rearNode->next = NULL;
        }

        delete temp;
    }

    void display() {
        if (isEmpty()) {
            cout << "Deque is empty.\n";
            return;
        }

        Node* temp = frontNode;

        cout << "\nFront -> ";

        while (temp != NULL) {
            cout << temp->data.id << " ";
            temp = temp->next;
        }

        cout << "<- Rear\n";
    }
};

void showBanner() {
    time_t now = time(0);

    cout << "====================================\n";
    cout << "          ASSIGNMENT 3\n";
    cout << "Name: Yasir Hameed\n";
    cout << "Roll No: F24-0627\n";
    cout << "System Date & Time: " << ctime(&now);
    cout << "Pharmacy Service Counter\n";
    cout << "====================================\n";
}

int main() {
    showBanner();

    Deque dq;

    string names[10] = {
        "Ali", "Ahmed", "Sara", "Usman", "Ayesha",
        "Hamza", "Zain", "Hassan", "Fatima", "Bilal"
    };

    string medicines[10] = {
        "Panadol", "Brufen", "Calpol", "Augmentin",
        "Disprin", "Cetirizine", "Vitamin C",
        "Cough Syrup", "ORS", "Antacid"
    };

    Record r;

    cout << "\n1. Inserting original records at Rear\n";

    for (int k = 1; k <= 10; k++) {
        r.id = 2700 + k;
        r.name = names[k - 1];
        r.medicine = medicines[k - 1];
        r.priority = ((k * 9 + 2) % 3) + 1;

        dq.insertRear(r);
        dq.display();
    }

    cout << "\n2. Inserting VIP record at Front\n";

    r.id = 2799;
    r.name = "VIP Customer";
    r.medicine = "Emergency Medicine";
    r.priority = 1;

    dq.insertFront(r);
    dq.display();

    cout << "\n3. Removing most recently arrived original record\n";

    dq.deleteRear();
    dq.display();

    cout << "\n4. Demonstrating deletion from Front\n";

    dq.deleteFront();
    dq.display();

    cout << "\n5. Demonstrating insertion at Front\n";

    r.id = 2800;
    r.name = "Test Customer";
    r.medicine = "Test Medicine";
    r.priority = 2;

    dq.insertFront(r);
    dq.display();

    cout << "\n6. Demonstrating insertion at Rear\n";

    dq.insertRear(r);
    dq.display();

    cout << "\n7. Demonstrating deletion from Rear\n";

    dq.deleteRear();
    dq.display();

    return 0;
}

