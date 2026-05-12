// 4

#include <iostream>
#include <vector>
using namespace std;

void greeting(vector<string> names) {

    cout << "\nHello ";

    for (string name : names) {
        cout << name << " ";
    }

    cout << "!" << endl;
}

int main() {

    vector<string> names;

    int amount;
    string name;

    cout << "How many names do you have? ";
    cin >> amount;

    for (int i = 0; i < amount; i++) {

        cout << "Enter name " << i + 1 << ": ";
        cin >> name;

        names.push_back(name);
    }

    greeting(names);

    return 0;
}