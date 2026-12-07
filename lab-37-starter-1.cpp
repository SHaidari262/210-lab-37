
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

// miilestone 1 : first 100 hash table entries
void print_hash_table(const map<int, list<string>>& hash_table) {
    int count = 0;

    for (const auto& entry : hash_table) {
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

    int choice;

cout << "\n===== hash table menu =====" << endl;
cout << "1.print first 100 entries" << endl;
cout << "enter your choice: ";
cin >> choice;

if (choice == 1) {
    print_hash_table(hash_table);

    }

    return 0;
}


