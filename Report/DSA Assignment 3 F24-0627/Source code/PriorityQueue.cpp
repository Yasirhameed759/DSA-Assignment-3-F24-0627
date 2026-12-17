
#include <iostream>
#include <string>
#include <ctime>
#include <cstdio>
using namespace std;

// Customer Record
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

// Priority Queue Class
class PriorityQueue
{
private:
    Node* head;

public:

    PriorityQueue()
    {
        head = NULL;
    }

    // Check whether queue is empty
    bool isEmpty()
    {
        return head == NULL;
    }

    // Insert according to priority
    void enqueue(Record r)
    {
        Node* newNode = new Node;

        newNode->data = r;
        newNode->next = NULL;

        // Insert at beginning if highest priority
        if (head == NULL ||
            r.priority < head->data.priority)
        {
            newNode->next = head;
            head = newNode;
        }
        else
        {
            Node* temp = head;

            // Move past equal priorities to
            // maintain original arrival order
            while (temp->next != NULL &&
                   temp->next->data.priority
                   <= r.priority)
            {
                temp = temp->next;
            }

            newNode->next = temp->next;
            temp->next = newNode;
        }

        cout << "Inserted: " << r.id
             << " | Priority: " << r.priority
             << endl;
    }

    // Remove highest priority record
    void dequeue()
    {
        if (isEmpty())
        {
            cout << "Priority Queue is empty!"
                 << endl;
            return;
        }

        Node* temp = head;

        cout << "Serving Customer: "
             << temp->data.id << " | "
             << temp->data.name
             << " | Priority: "
             << temp->data.priority
             << endl;

        head = head->next;

        delete temp;
    }

    // Display complete priority queue
    void display()
    {
        if (isEmpty())
        {
            cout << "Priority Queue is empty."
                 << endl;
            return;
        }

        Node* temp = head;

        cout << "HEAD -> ";

        while (temp != NULL)
        {
            cout << "[" << temp->data.id
                 << " | " << temp->data.name
                 << " | P" << temp->data.priority
                 << "]";

            if (temp->next != NULL)
                cout << " -> ";

            temp = temp->next;
        }

        cout << " -> NULL" << endl;
    }

    // Serve all customers
    void serveAll()
    {
        cout << "\n--- SERVING ORDER ---\n";

        while (!isEmpty())
        {
            dequeue();
        }
    }
};

int main()
{
    string name = "Yasir Hameed";
    string roll = "F24-0627";

    int RR = 27;
    int T = 2;
    int U = 7;

    // System date and time
    time_t now = time(0);

    cout << "====================================\n";
    cout << " DATA STRUCTURES AND ALGORITHMS\n";
    cout << "          ASSIGNMENT 3\n";
    cout << "====================================\n";

    cout << "Student Name: " << name << endl;
    cout << "Roll Number: " << roll << endl;
    cout << "Date & Time: " << ctime(&now);

    cout << "====================================\n";

    // Customer names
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

    // Medicine details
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

    PriorityQueue pq;

    cout << "\nPART 2: PRIORITY QUEUE\n";

    // Insert all 10 records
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

        cout << "\nInsertion " << k << ":\n";

        pq.enqueue(r);

        cout << "Current Priority Queue:\n";
        pq.display();
    }

    // Serve all customers
    pq.serveAll();

    cout << "\n--- EMPTY QUEUE TEST ---\n";

    pq.display();
    pq.dequeue();

    cout << "\nProgram Completed Successfully!\n";

    return 0;
}

