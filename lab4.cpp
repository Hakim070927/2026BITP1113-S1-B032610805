#include <iostream>
using namespace std;

int main() {
    int length, type;

    cout << "Enter rejected length: ";
    cin >> length;

    if (length > 0) {
        if (length <= 30) {
            type = 1;
        }
        else if (length <= 50) {
            type = 2;
        }
        else if (length <= 70) {
            type = 3;
        }
        else {
            type = 4;
        }

        switch (type) {
            case 1:
                cout << "Type: 1" << endl;
                cout << "Approved to export";
                break;

            case 2:
                cout << "Type: 2" << endl;
                cout << "Repair material";
                break;

            case 3:
                cout << "Type: 3" << endl;
                cout << "Open selling";
                break;

            case 4:
                cout << "Type: 4" << endl;
                cout << "Recycle to community";
                break;
        }
    }
    else {
        cout << "Invalid Length" << endl;
    }

    return 0;
}
