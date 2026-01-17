#include <iostream>
#include "Container.h" // Matches the header filename

using namespace std;

int main() {
    const int s = 3;
    double ContentA[s] = {3.2, 4, 4.5};
    double ContentB[s + 2] = {4.5, 5, 6, 6.7, 8};

    // Initialization
    DoubleContainer Cont1(ContentA, s);
    DoubleContainer Cont2(ContentB, s + 2);
    
    // Testing Operator+ and Copy Constructor
    DoubleContainer Cont3 = Cont1 + Cont2; 
    DoubleContainer Cont4 = Cont3;

    cout << "Initial Double Containers: " << endl;
    cout << "1: " << Cont1 << endl;
    cout << "2: " << Cont3 << endl;
    cout << "3: " << Cont4 << endl << endl;

    // --- Addition Section ---
    double userNum;
    cout << "Enter a number to add to Container 1: ";
    cin >> userNum;
    Cont1.Add(userNum);

    cout << "Enter a number to add to Container 2: ";
    cin >> userNum;
    Cont3.Add(userNum);

    cout << "Enter a number to add to Container 3: ";
    cin >> userNum;
    Cont4.Add(userNum);

    // --- Multiplication (Scaling) Section ---
    cout << "Enter a multiplier for Container 1: ";
    cin >> userNum;
    Cont1 * userNum; // Modifies in-place via void operator*(double)

    cout << "Updated Containers after additions and scaling:" << endl;
    cout << "1: " << Cont1 << "\n2: " << Cont3 << "\n3: " << Cont4 << endl;

    // --- Removal Section ---
    char choice;
    cout << "\nWhich container to remove from? (1, 2, or 3): ";
    cin >> choice;

    if (choice == '1') Cont1.Remove();
    else if (choice == '2') Cont3.Remove();
    else if (choice == '3') Cont4.Remove();
    else cout << "Invalid selection." << endl;

    // --- Clearing Section ---
    cout << "Which container to clear? (1, 2, or 3): ";
    cin >> choice;

    if (choice == '1') Cont1.Clear();
    else if (choice == '2') Cont3.Clear();
    else if (choice == '3') Cont4.Clear();
    else cout << "Invalid selection." << endl;

    cout << "\nFinal State:" << endl;
    cout << "1: " << Cont1 << "\n2: " << Cont3 << "\n3: " << Cont4 << endl;
    
    return 0;
}
