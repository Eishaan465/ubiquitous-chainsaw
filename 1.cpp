// 1

#include <iostream>
#include <vector>
using namespace std;

int main() {

    vector<int> numbers = {4, 8, 12, 16, 20, 24, 28, 32, 36, 40};

    cout << "the 3rd number is: " << numbers[2] << endl;

    numbers.pop_back();

    cout << "Numbers: ";

    for (int num : numbers) {
        cout << num << " ";
    }

    return 0;
}