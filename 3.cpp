// 3

#include <iostream>
#include <vector>
using namespace std;

int main() {

    vector<string> colors;

    string color;
    string answer;

    cout << "Enter your favorite color: ";
    cin >> color;

    colors.push_back(color);

    cout << "Would you like to enter another one? ";
    cin >> answer;

    while (answer == "yes" || answer == "Yes") {

        cout << "Enter another color: ";
        cin >> color;

        colors.push_back(color);

        cout << "Would you like to enter another one? ";
        cin >> answer;
    }

    cout << "\nYour favorite colors are: ";

    for (string c : colors) {
        cout << c << " ";
    }

    return 0;
}