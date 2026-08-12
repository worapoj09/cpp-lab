#include <iostream>
#include <string>
using namespace std;
int main() {
    string message;
    int upper = 0;
    int lower = 0;
    int digit = 0;
    int space = 0;
    int special = 0;
    cout << "Enter message: ";
    getline(cin, message);
    cout << "Total " << message.length() << " characters." << endl;

    for (int i = 0; i < message.length(); i++) {
        if (message[i] >= 'A' && message[i] <= 'Z') {
            upper++;
        }
        else if (message[i] >= 'a' && message[i] <= 'z') {
            lower++;
        }
        else if (message[i] >= '0' && message[i] <= '9') {
            digit++;
        }
        else if (message[i] == ' ') {
            space++;
        }
        else {
            special++;
        }
    }
    cout << "Your message has " << upper << " upper characters." << endl;
    cout << "Your message has " << lower << " lower characters." << endl;
    cout << "Your message has " << digit << " digit characters." << endl;
    cout << "Your message has " << space << " space characters." << endl;
    cout << "Your message has " << special << " special characters." << endl;
    return 0;
}