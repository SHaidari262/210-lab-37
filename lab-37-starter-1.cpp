
#include <iostream>
#include <string>
#include <fstream>
using namespace std;


int sum_ascii(string code) {
    int sum = 0;

    for (char c : code) {
        sum += (int) c;
    }

    return sum;
}

int main() {
    ifstream file("lab-37-data-3.txt");

    if (!file) {
        cout << "Error opening file." << endl;
        return 1;
    }

    string code;
    long long total_sum = 0;

    while (file >> code) {
        total_sum += sum_ascii(code);
    }

    file.close();

    cout << "grand total: " << total_sum << endl;

    return 0;
}


