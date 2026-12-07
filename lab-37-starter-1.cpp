 #include <iostream>
#include <string>
#include <fstream>
#include <map>
#include <list>
using namespace std;

int gen_hash_index(string code) {
    int sum = 0;

    for (char c : code) {
        sum += (int)c;
    }

    return sum;
}

// Milestone 1: Print first 100 entries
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

// Milestone 2: Search for a key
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

// Milestone 3: Add a key
void add_key(map<int, list<string>>& hash_table, const string& key) {
    if (search_key(hash_table, key)) {
        cout << "Key already exists." << endl;
    } else {
        int index = gen_hash_index(key);
        hash_table[index].push_back(key);
        cout << "Key added successfully." << endl;
    }
}
// milstone 4: remove a key
void remove_key(map<int, list<string>>& hash_table, const string& key) {
    if (search_key(hash_table, key)) {
        int index = gen_hash_index(key);
        hash_table[index].remove(key);


        if (hash_table[index].empty()) {
            hash_table.erase(index);
        }
        cout << "key removed successfully." << endl;
    } else {
        cout << "Key not found." << endl;
    }
}

// Milestone 5: Modify a key
void modify_key(map<int, list<string>>& hash_table,
                const string& old_key, const string& new_key) {
    if (!search_key(hash_table, old_key)) {
        cout << "Key not found." << endl;
    } else if (search_key(hash_table, new_key)) {
        cout << "New key already exists." << endl;
    } else {
        remove_key(hash_table, old_key);
        add_key(hash_table, new_key);
        cout << "Key modified successfully." << endl;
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
        int index = gen_hash_index(code);
        hash_table[index].push_back(code);
    }

    file.close();

    int choice;

// Milestone 6: Exit
do {
    cout << "\n===== Hash Table Menu =====" << endl;
    cout << "1. Print first 100 entries" << endl;
    cout << "2. Search for a key" << endl;
    cout << "3. Add a key" << endl;
    cout << "4. Remove a key" << endl;
    cout << "5. Modify a key" << endl;
    cout << "6. Exit" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    if (choice == 1) {
        print_hash_table(hash_table);
    } else if (choice == 2) {
        string key;

        cout << "Enter key: ";
        cin >> key;

        if (search_key(hash_table, key)) {
            cout << "Key found in the hash table." << endl;
        } else {
            cout << "Key not found in the hash table." << endl;
        }
    } else if (choice == 3) {
        string key;

        cout << "Enter new key: ";
        cin >> key;

        add_key(hash_table, key);
    } else if (choice == 4) {
        string key;

        cout << "Enter key to remove: ";
        cin >> key;

            remove_key(hash_table, key);
    } else if (choice == 5) {
        string old_key;
        string new_key;

        cout << "Enter old key: ";
        cin >> old_key;

        cout << "Enter new key: ";
        cin >> new_key;

             modify_key(hash_table, old_key, new_key);
    } else if (choice == 6) {
        cout << "Goodbye!" << endl;
    } else {
        cout << "Invalid choice." << endl;
    }

    } while (choice != 6);

    return 0;
} 