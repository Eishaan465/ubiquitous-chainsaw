// 2

#include <iostream>
#include <vector>
using namespace std;

int main() {

    vector<int> numbers;

    int choice;
    int value;

    do {

        cout << "\n1. Add Element" << endl;
        cout << "2. Display Vector" << endl;
        cout << "3. Vector Size" << endl;
        cout << "4. Exit" << endl;

        cout << "Enter your choise: ";
        cin >> choice;

        if (choice == 1) {

            cout << "Enter a number: ";
            cin >> value;

            numbers.push_back(value);
        }

        else if (choice == 2) {

            cout << "Vector: ";

            for (int num : numbers) {
                cout << num << " ";
            }

            cout << endl;
        }

        else if (choice == 3) {

            cout << "Current vector size: ";
            cout << numbers.size() << endl;
        }

        else if (choice == 4) {

            cout << "Program ending..." << endl;
        }

        else {

            cout << "Invalid choise." << endl;
        }

    } while (choice != 4);

    return 0;
}