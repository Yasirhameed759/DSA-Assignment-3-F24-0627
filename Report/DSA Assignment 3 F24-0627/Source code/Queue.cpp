
#include <iostream>
#include <string>
#include <ctime>
#include <cstdio>
using namespace std;

// Pharmacy Customer Record
struct Record
{
    string id;
    string name;
    string medicine;
    int priority;
};

// Linked List Node
struct Node
{
    Record data;
    Node* next;
};

// Queue Class
class Queue
{
private:
    Node* frontNode;
    Node* rearNode;
    int count;

public:

    Queue()
    {
        frontNode = NULL;
        rearNode = NULL;
        count = 0;
    }

    // Check whether queue is empty
    bool isEmpty()
    {
        return frontNode == NULL;
    }

    // Insert record at rear
    void enqueue(Record r)
    {
        Node* newNode = new Node;

        newNode->data = r;
        newNode->next = NULL;

        if (isEmpty())
        {
            frontNode = newNode;
            rearNode = newNode;
        }
        else
        {
            rearNode->next = newNode;
            rearNode = newNode;
        }

        count++;

        cout << "Enqueued: " << r.id
             << " - " << r.name << endl;
    }

    // Remove record from front
    void dequeue()
    {
        if (isEmpty())
        {
            cout << "Queue is empty! Cannot dequeue."
                 << endl;
            return;
        }

        Node* temp = frontNode;

        cout << "Dequeued: "
             << temp->data.id << " - "
             << temp->data.name << endl;

        frontNode = frontNode->next;

        delete temp;
        count--;

        if (frontNode == NULL)
        {
            rearNode = NULL;
        }
    }

    // Display front record
    void front()
    {
        if (isEmpty())
        {
            cout << "Queue is empty." << endl;
            return;
        }

        cout << "Front Record: "
             << frontNode->data.id << " - "
             << frontNode->data.name << endl;
    }

    // Display rear record
    void rear()
    {
        if (isEmpty())
        {
            cout << "Queue is empty." << endl;
            return;
        }

        cout << "Rear Record: "
             << rearNode->data.id << " - "
             << rearNode->data.name << endl;
    }

    // Display complete queue
    void display()
    {
        if (isEmpty())
        {
            cout << "Queue is empty." << endl;
            return;
        }

        Node* temp = frontNode;

        cout << "\nFRONT -> ";

        while (temp != NULL)
        {
            cout << "[" << temp->data.id
                 << " | " << temp->data.name
                 << " | Priority "
                 << temp->data.priority << "]";

            if (temp->next != NULL)
                cout << " -> ";

            temp = temp->next;
        }

        cout << " <- REAR" << endl;
    }

    // Return current queue size
    int getSize()
    {
        return count;
    }

    // Display queue information
    void showStatus()
    {
        front();
        rear();

        cout << "Current Queue Size: "
             << getSize() << endl;
    }
};

int main()
{
    // Student Information
    string name = "Yasir Hameed";
    string roll = "F24-0627";

    int RR = 27;
    int T = 2;
    int U = 7;

    // Automatic Date and Time
    time_t now = time(0);

    cout << "====================================\n";
    cout << " DATA STRUCTURES AND ALGORITHMS\n";
    cout << "          ASSIGNMENT 3\n";
    cout << "====================================\n";

    cout << "Student Name: " << name << endl;
    cout << "Roll Number: " << roll << endl;
    cout << "Date & Time: " << ctime(&now);

    cout << "====================================\n";

    // Pharmacy customer data
    string names[10] =
    {
        "Yasir Hameed",
        "Ali Khan",
        "Ahmed Raza",
        "Usman Tariq",
        "Hamza Ali",
        "Bilal Ahmed",
        "Saad Malik",
        "Ayesha Noor",
        "Hira Khan",
        "Zain Abbas"
    };

    string medicines[10] =
    {
        "Paracetamol",
        "Vitamin Tablets",
        "Cough Syrup",
        "Pain Relief",
        "Allergy Medicine",
        "First Aid Items",
        "Eye Drops",
        "Vitamins",
        "Cold Medicine",
        "Bandages"
    };

    Queue q;

    cout << "\nPART 1: QUEUE USING LINKED LIST\n";

    // Insert all 10 records
    cout << "\n--- ENQUEUE OPERATIONS ---\n";

    for (int k = 1; k <= 10; k++)
    {
        Record r;

        char id[10];
        sprintf(id, "%02d%02d", RR, k);

        r.id = id;
        r.name = names[k - 1];
        r.medicine = medicines[k - 1];

        r.priority =
            ((k * (U + 2) + T) % 3) + 1;

        q.enqueue(r);
    }

    // Display complete queue
    cout << "\n--- COMPLETE QUEUE ---\n";

    q.display();

    cout << "\nTotal Records: "
         << q.getSize() << endl;

    // Dequeue first three records
    for (int i = 1; i <= 3; i++)
    {
        cout << "\n--- DEQUEUE " << i << " ---\n";

        q.dequeue();

        cout << "\nQueue Status:\n";
        q.showStatus();

        q.display();
    }

    // Remove remaining records
    cout << "\n--- REMOVING REMAINING RECORDS ---\n";

    while (!q.isEmpty())
    {
        q.dequeue();
    }

    // Demonstrate empty queue
    cout << "\n--- EMPTY QUEUE TEST ---\n";

    cout << "Is Queue Empty? "
         << (q.isEmpty() ? "Yes" : "No") << endl;

    q.display();

    cout << "\nTrying dequeue on empty queue:\n";
    q.dequeue();

    cout << "\nProgram Completed Successfully!\n";

    return 0;
}

