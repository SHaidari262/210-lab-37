#include <iostream>
#include <string>
using namespace std;


int sum_ascii(string code) {
    int sum = 0;

    for (char c : code) {
        sum += (int) c;
    }

    return sum;
}

int main() {
    cout << sum_ascii("ABC") << endl;


    return 0;
}

