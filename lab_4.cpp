#include <iostream>
using namespace std;
int main() {
    int digit1 = 0, digit2 = 0;
    do {
        cout << ++digit1 << " ";
        cout << digit2++ << "\n";
    } while (digit1 <= 9);
    int digit = 10;
    do{
        cout << digit;
        digit--;
    } while(digit>10);
    cout <<":"<< digit << endl;
    return 0;
}