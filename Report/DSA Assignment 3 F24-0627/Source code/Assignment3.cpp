
#include <iostream>
#include <ctime>
using namespace std;

int main()
{
    // Get current system date and time
    time_t now = time(0);
    tm *localTime = localtime(&now);

    char date[20];
    char timeText[20];

    strftime(date, sizeof(date), "%d-%m-%Y", localTime);
    strftime(timeText, sizeof(timeText), "%I:%M:%S %p", localTime);

    cout << "============================================\n";
    cout << "       DATA STRUCTURES AND ALGORITHMS\n";
    cout << "                ASSIGNMENT 3\n";
    cout << "============================================\n";

    cout << "Student Name : Yasir Hameed" << endl;
    cout << "Roll Number  : F24-0627" << endl;
    cout << "Date         : " << date << endl;
    cout << "Time         : " << timeText << endl;

    cout << "============================================\n";

    cout << "\nWelcome to Pharmacy Service Counter!\n";

    return 0;
}

