
#include <iostream>
#include <string>
#include <ctime>
using namespace std;

struct Record {
    int id;
    string name;
    string medicine;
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

void displayRecords(Record arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i].id << "  "
             << arr[i].name << "  "
             << arr[i].medicine << endl;
    }
}

int linearSearch(Record arr[], int n, int key) {
    int comparisons = 0;

    cout << "\nSearching for ID: " << key << endl;

    for (int i = 0; i < n; i++) {
        comparisons++;

        cout << "Comparing with: " << arr[i].id << endl;

        if (arr[i].id == key) {
            cout << "Record Found!\n";
            cout << "Position: " << i << endl;
            cout << "Comparisons: " << comparisons << endl;
            return i;
        }
    }

    cout << "Record Not Found!\n";
    cout << "Comparisons: " << comparisons << endl;

    return -1;
}

void bubbleSort(Record arr[], int n) {
    Record temp;

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {

            if (arr[j].id > arr[j + 1].id) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int binarySearch(Record arr[], int n, int key) {
    int low = 0;
    int high = n - 1;
    int comparisons = 0;

    cout << "\nSearching for ID: " << key << endl;

    while (low <= high) {
        int mid = (low + high) / 2;

        cout << "\nLow: " << low
             << " Mid: " << mid
             << " High: " << high << endl;

        comparisons++;

        cout << "Comparing with ID: "
             << arr[mid].id << endl;

        if (arr[mid].id == key) {
            cout << "Record Found!\n";
            cout << "Position: " << mid << endl;
            cout << "Comparisons: " << comparisons << endl;
            return mid;
        }
        else if (key < arr[mid].id) {
            high = mid - 1;
        }
        else {
            low = mid + 1;
        }
    }

    cout << "Record Not Found!\n";
    cout << "Comparisons: " << comparisons << endl;

    return -1;
}

int main() {
    showBanner();

    const int N = 10;

    Record records[N] = {
        {2701, "Ali", "Panadol"},
        {2702, "Ahmed", "Brufen"},
        {2703, "Sara", "Calpol"},
        {2704, "Usman", "Augmentin"},
        {2705, "Ayesha", "Disprin"},
        {2706, "Hamza", "Cetirizine"},
        {2707, "Zain", "Vitamin C"},
        {2708, "Hassan", "Cough Syrup"},
        {2709, "Fatima", "ORS"},
        {2710, "Bilal", "Antacid"}
    };

    int SearchID = 2708;
    int MissingID = 2700;

    cout << "\nOriginal Unsorted Array:\n";
    displayRecords(records, N);

    cout << "\n========== LINEAR SEARCH ==========\n";

    linearSearch(records, N, SearchID);
    linearSearch(records, N, MissingID);

    cout << "\n========== SORTING ARRAY ==========\n";

    bubbleSort(records, N);

    cout << "\nSorted Array:\n";
    displayRecords(records, N);

    cout << "\n========== BINARY SEARCH ==========\n";

    binarySearch(records, N, SearchID);
    binarySearch(records, N, MissingID);

    return 0;
}

