// cout << "Press Enter 3 times to reveal your future.";
// cout << "You will get A in this 261102.";
#include <iostream>
#include <string>
using namespace std;

int main() {
    const string grades[] = {"A", "B+", "B", "C+", "C", "D+", "D", "F", "W"};
    const int N = sizeof(grades) / sizeof(grades[0]);

    srand(time(0));

    cout << "Press Enter 3 times to reveal your future.";

    string line;
    for (int i = 0; i < 3; i++) {
        getline(cin, line);
    }

    cout << "You will get " << grades[rand() % N] << " in this 261102.";

    return 0;
}
