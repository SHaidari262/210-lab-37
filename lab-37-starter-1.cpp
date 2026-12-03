
#include <iostream>
#include <string>
#include <fstream>
#include <map>
#include <list>
using namespace std;


int gen_hash_index(string code) {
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

    map<int, list<string>> hash_table;
    string code;



    while (file >> code) {
        int index =gen_hash_index(code);
        hash_table[index].push_back(code);
    }

    file.close();

    int count = 0;

    for ( const auto& entry : hash_table) {
     if (count == 100) {
            break;
        }
        cout << entry.first << ": ";

        for (const string& code : entry.second) {
            cout << code << " ";
        }
        cout << endl;
        count++;

    }

    return 0;
}


