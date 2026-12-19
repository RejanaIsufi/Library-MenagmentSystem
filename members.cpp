#include "members.h"
#include "input.h"
#include "storage.h"
#include <iostream>

using namespace std;

void registerMember(vector<Member>& members) {
    cout << "\n--- Register a New Member ---\n";
    string name = readText("Member name: ");
    string phone = readText("Phone number: ");

    if (name.empty() || phone.empty() || name.find('|') != string::npos ||
        phone.find('|') != string::npos) {
        cout << "Name/phone cannot be empty or contain the | character.\n";
        return;
    }

    int newId = 1;
    for (const Member& member : members) {
        if (member.id >= newId) newId = member.id + 1;
    }

    members.push_back({newId, name, phone});
    saveMembers(members);
    cout << "Member registered successfully. Member ID: " << newId << "\n";
}

void displayMembers(const vector<Member>& members) {
    cout << "\n--- Registered Members ---\n";
    if (members.empty()) {
        cout << "No members have been registered yet.\n";
        return;
    }

    for (const Member& member : members) {
        cout << "ID: " << member.id << " | Name: " << member.name
                  << " | Phone: " << member.phone << '\n';
    }
}

void searchMember(const vector<Member>& members) {
    cout << "\n--- Search for a Member ---\n";
    int id = readInt("Enter member ID: ");

    for (const Member& member : members) {
        if (member.id == id) {
            cout << "Found: " << member.name << " | Phone: " << member.phone << '\n';
            return;
        }
    }
    cout << "No member found with that ID.\n";
}
