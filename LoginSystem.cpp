
#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <sstream>
#include <functional>

using namespace std;

struct User {
    string username;
    string password;
};

const string FILE_NAME = "users.db";

string hashPassword(string password) {
    return to_string(hash<string>{}(password));
}

vector<User> loadUsers() {
    vector<User> users;
    ifstream file(FILE_NAME);
    string line;

    while (getline(file, line)) {
        stringstream ss(line);
        User u;
        getline(ss, u.username, '|');
        getline(ss, u.password, '|');
        users.push_back(u);
    }

    return users;
}

void saveUsers(vector<User> users) {
    ofstream file(FILE_NAME);

    for (User u : users) {
        file << u.username << "|" << u.password << endl;
    }
}

void registerUser() {
    vector<User> users = loadUsers();

    string username, password;

    cout << "Enter username: ";
    getline(cin, username);

    for (User u : users) {
        if (u.username == username) {
            cout << "Username already exists.\n";
            return;
        }
    }

    cout << "Enter password: ";
    getline(cin, password);

    users.push_back({username, hashPassword(password)});
    saveUsers(users);

    cout << "Registration successful.\n";
}

void loginUser() {
    vector<User> users = loadUsers();

    string username, password;

    cout << "Enter username: ";
    getline(cin, username);

    cout << "Enter password: ";
    getline(cin, password);

    string hashed = hashPassword(password);

    for (User u : users) {
        if (u.username == username && u.password == hashed) {
            cout << "Login successful.\n";
            return;
        }
    }

    cout << "Invalid username or password.\n";
}

int main() {
    while (true) {
        cout << "\n1. Register\n";
        cout << "2. Login\n";
        cout << "3. Exit\n";
        cout << "Enter choice: ";

        string choice;
        getline(cin, choice);

        if (choice == "1")
            registerUser();
        else if (choice == "2")
            loginUser();
        else if (choice == "3")
            break;
        else
            cout << "Invalid choice.\n";
    }

    return 0;
}
