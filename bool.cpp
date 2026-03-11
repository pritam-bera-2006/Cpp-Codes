#include <iostream>
using namespace std;

bool isEven(int num) {
    return (num % 2 == 0);
}

int main() {
    int n = 4;
    if (isEven(n)) {
        cout << n << " is even." << endl;
    } else {
        cout << n << " is odd." << endl;
    }
    return 0;
}