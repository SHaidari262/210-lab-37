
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
// milestone 2: search for a key 
bool search_key(const map<int, list<string>>& hash_table, const string& key) {
    int index = gen_hash_index(key);

    auto it = hash_table.find(index);

    if (it != hash_table.end()) {
        for (const string& code : it->second) {
            if (code == key) {
                return true;
            }
        }
    }
    return false;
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
cout << "2.search for a key" << endl;
cout << "enter your choice: ";
cin >> choice;

if (choice == 1) {
    print_hash_table(hash_table);

    }
    else if (choice == 2) {
        string key;

        cout << "Enter key: ";
        cin >> key;
        

        if (search_key(hash_table, key)) {
            cout << "Key found in the hash table." << endl;
        } else {
            cout << "Key not found in the hash table." << endl;
        }
    } else {
        cout << "Invalid choice." << endl;
    }  

    return 0;
}


