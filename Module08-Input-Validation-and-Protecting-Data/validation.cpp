#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int getPages() {
    int value;
    while (true) {
        cout << "Enter number of pages: ";
        if (cin >> value && value > 0) {
            cin.ignore(10000, '\n');   // clear the leftover newline
            return value;
        }
        cout << "Invalid input. Pages must be a positive number.\n";
        cin.clear();
        cin.ignore(10000, '\n');
    }
}

string getNonEmptyText(const string& label) {
    string text;
    while (true) {
        cout << "Enter " << label << ": ";
        getline(cin, text);
        if (!text.empty()) {
            return text;
        }
        cout << label << " cannot be empty. Try again.\n";
    }
}

char getStatus() {
    char status;
    while (true) {
        cout << "Enter status (U=Unread, R=Reading, D=Done): ";
        cin >> status;
        status = toupper(status);
        cin.ignore(10000, '\n');
        if (status == 'U' || status == 'R' || status == 'D') {
            return status;
        }
        cout << "Invalid status. Enter U, R, or D.\n";
    }
}

int main() {
    string title = getNonEmptyText("title");
    string author = getNonEmptyText("author");
    int pages = getPages();
    char status = getStatus();

    cout << "\nBook saved: " << title << " by " << author
         << " (" << pages << " pages, status " << status << ")" << endl;

    return 0;
}